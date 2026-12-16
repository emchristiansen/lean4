/*
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#pragma once
#include <lean/version.h>

#define LEAN_IS_STAGE0 0

#if !defined(LEAN_SPACETIMEDB) || !defined(__wasm32__) || defined(LEAN_MULTI_THREAD)
#error "The SpacetimeDB runtime requires a single-threaded wasm32 build"
#endif
