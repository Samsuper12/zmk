/*
 * Copyright (c) 2020 The ZMK Contributors
 *
 * SPDX-License-Identifier: MIT
 */

#pragma once

#include <zephyr/device.h>
#include <zmk/event_manager.h>
#include <zmk/rgb_underglow.h>

struct zmk_underglow_state_changed {
    uint8_t data;
};

ZMK_EVENT_DECLARE(zmk_underglow_state_changed);