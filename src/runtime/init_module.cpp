/*
Copyright (c) 2018 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#include "runtime/alloc.h"
#include "runtime/debug.h"
#include "runtime/thread.h"
#include "runtime/object.h"
#ifndef LEAN_SPACETIMEDB
#include "runtime/io.h"
#include "runtime/stack_overflow.h"
#include "runtime/process.h"
#include "runtime/mutex.h"
#include "runtime/init_module.h"
#include "runtime/libuv.h"
#endif

namespace lean {
extern "C" LEAN_EXPORT void lean_initialize_runtime_module() {
    initialize_alloc();
    initialize_debug();
    initialize_object();
#ifndef LEAN_SPACETIMEDB
    initialize_io();
#endif
    initialize_thread();
#ifndef LEAN_SPACETIMEDB
    initialize_mutex();
    initialize_process();
    initialize_stack_overflow();
    initialize_libuv();
#endif
}
void initialize_runtime_module() {
    lean_initialize_runtime_module();
}
void finalize_runtime_module() {
#ifndef LEAN_SPACETIMEDB
    finalize_stack_overflow();
    finalize_process();
    finalize_mutex();
#endif
    finalize_thread();
#ifndef LEAN_SPACETIMEDB
    finalize_io();
#endif
    finalize_object();
    finalize_debug();
    finalize_alloc();
}
}
