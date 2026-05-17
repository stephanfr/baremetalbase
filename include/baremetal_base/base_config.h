// Copyright 2026 Stephan Friedl. All rights reserved.
// Use of this source code is governed by a BSD-style
// license that can be found in the LICENSE file.

#pragma once

#include <stddef.h>
#include <stdint.h>

#define ALIGN alignas(8)
#define PACKED __attribute__((packed))

constexpr uint64_t BYTES_1K = 1024;
constexpr uint64_t BYTES_4K = 4 * BYTES_1K;
constexpr uint64_t BYTES_16K = 16 * BYTES_1K;
constexpr uint64_t BYTES_1M = BYTES_1K * BYTES_1K;
constexpr uint64_t BYTES_4M = 4 * BYTES_1M;
constexpr uint64_t BYTES_1G = BYTES_1K * BYTES_1M;

constexpr uint32_t FREQUENCY_500MHZ = 500000000;
constexpr uint32_t FREQUENCY_400MHZ = 400000000;
constexpr uint32_t FREQUENCY_250MHZ = 250000000;
constexpr uint32_t FREQUENCY_4MHZ = 4000000;
