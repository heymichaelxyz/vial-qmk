/* Copyright 2023 Cyboard LLC (@Cyboard-DigitalTailor)
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT_fun_full_bottom_row(
        KC_ESC,  KC_F1,    KC_F2,   KC_F3,   KC_F4,   KC_F5,                               KC_F6,   KC_F7,   KC_F8,  KC_F9,  KC_F10,  KC_F11,
        KC_EQL,  KC_1,     KC_2,    KC_3,    KC_4,    KC_5,                                KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,
        KC_TAB,  KC_Q,     KC_W,    KC_E,    KC_R,    KC_T,                                KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
        KC_LCTL, KC_A,     KC_S,    KC_D,    KC_F,    KC_G,                                KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,     KC_X,    KC_C,    KC_V,    KC_B,                                KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
        KC_LEFT, KC_RIGHT, KC_LGUI, KC_LALT, KC_QUOT, KC_LGUI, KC_ENT, KC_DEL,           KC_BSPC,  KC_SPC,  MO(1), KC_LBRC, KC_LBRC,  KC_RBRC, KC_UP, KC_DOWN,
                                            KC_HOME, KC_END,    KC_ESC,           KC_GRAVE,  KC_CAPS,  KC_APP
    ),

    [1] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, KC_HOME, KC_UP,   KC_END,  _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, KC_LEFT, KC_DOWN, KC_RIGHT, _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,    _______, _______, _______,         _______, _______, _______, _______, _______, _______, _______, _______,
                                            _______, _______, _______,         _______, _______, _______
    ),

    [2] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    ),

    [3] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    ),

    [4] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    ),

    [5] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    ),

    [6] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    ),

    [7] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    ),

    [8] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    ),

    [9] = LAYOUT_fun_full_bottom_row(
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,   _______, _______, _______,   _______, _______, _______, _______, _______, _______, _______, _______,
                                                       _______, _______, _______,   _______, _______, _______
    )
};
// ===== Lighting: magenta base with green keypress flash and colored modifiers; dark board with color-coded keys on Nav and Numpad =====
// Base layer: Vial's effect shows (Solid Reactive, #1756FF, speed about 20% rests on magenta); this code draws the modifiers on top.
#ifdef RGB_MATRIX_ENABLE
enum { C_OFF, C_NAV, C_EDIT, C_CAPTURE, C_MEDIA, C_SYS, C_NUM, C_TOBASE, C_SHIFT, C_CTRL, C_ALT, C_TAB, C_NAVKEY, C_ON, C_CUT, C_COPY, C_UNDO, C_OP, C_NUMENT };

static const uint8_t PALETTE[][3] = {
    {0, 0, 0},       // off
    {30, 75, 255},   // navigation: blue        #1E4BFF
    {255, 106, 0},   // edit shortcuts: orange  #FF6A00
    {0, 229, 255},   // print screen: cyan      #00E5FF
    {140, 255, 0},   // media: lime             #8CFF00
    {242, 242, 255}, // utility: soft white     #F2F2FF
    {140, 90, 255},  // numpad: purple          #8C5AFF
    {255, 23, 209},  // to base: base magenta   #FF17D1
    {23, 168, 255},  // shift: sky blue         #17A8FF
    {255, 106, 46},  // ctrl: coral             #FF6A2E
    {255, 194, 26},  // alt: amber              #FFC21A
    {242, 242, 255}, // tab: soft white         #F2F2FF
    {23, 255, 209},  // nav tap-dance key: teal #17FFD1
    {40, 255, 80},   // toggle on: green        #28FF50
    {255, 42, 42},   // cut: red                #FF2A2A
    {255, 212, 0},   // copy: yellow            #FFD400
    {155, 92, 255},  // undo, redo: violet      #9B5CFF
    {255, 194, 26},  // numpad operators: amber #FFC21A
    {40, 255, 80},   // numpad Enter and .: green #28FF50
};

static const uint8_t BASE_RGB[3]  = {255, 23, 209}; // base: magenta  #FF17D1
static const uint8_t FLASH_RGB[3] = {23, 255, 69};  // keypress flash: green #17FF45
#define FLASH_MS 400 // how long a keypress flash takes to fade

// Finger colors for training mode (match the trainer's finger map; paste exact values from trainer -> Colors if they differ)
static const uint8_t FINGER_RGB[][3] = {
    {225, 60, 60},   // pinky:  red
    {230, 140, 40},  // ring:   orange
    {215, 195, 50},  // middle: yellow
    {60, 200, 90},   // index:  green
    {70, 120, 255},  // thumb:  blue
};
enum { F_PINKY, F_RING, F_MIDDLE, F_INDEX, F_THUMB };
static bool finger_mode = false; // toggled with F24 (on Nav); resets when unplugged
// Training mode is carried as layer 9 (all transparent in Vial), so the right half sees it through the shared layer state.
#define FINGER_LAYER_BIT ((layer_state_t)1 << 9)

static uint8_t finger_of(uint8_t row, uint8_t col) {
    if (row == 0 || row == 7) return F_THUMB;
    if (row <= 6) { // left half: col 5 outer pinky ... col 0 inner index
        if (col >= 4) return F_PINKY;
        if (col == 3) return F_RING;
        if (col == 2) return F_MIDDLE;
        return F_INDEX;
    }
    // right half: col 0 inner index ... col 5 outer pinky
    if (col <= 1) return F_INDEX;
    if (col == 2) return F_MIDDLE;
    if (col == 3) return F_RING;
    return F_PINKY;
}

#define PRACTICE_PCT 50 // practice mode runs at this % of normal brightness (power test)
#define DIM_PCT 40 // pinky backups glow at this % of the thumb keys

typedef struct { uint8_t row, col, color, dim; } lit_t;

// Layer 0: modifiers drawn over the magenta base (matrix row, col, color, dim)
// Layout v08: Shift on the upper middle thumb key on both hands
static const lit_t BASE_KEYS[] = {
    {0,2,C_SHIFT,0},{0,1,C_TAB,0},                  // left thumb upper: OSM LShift, Tab
    {0,7,C_CTRL,0}, {0,6,C_ALT,0}, {0,5,C_NAVKEY,0}, // left thumb lower: LCtrl, LAlt, Nav tap dance
    {7,2,C_SHIFT,0},                                // right thumb upper middle: OSM RShift
    {4,5,C_TAB,1}, {3,5,C_CTRL,1}, {2,5,C_SHIFT,1}, // left pinky backups: Tab, LCtrl, LShift
    {9,5,C_SHIFT,1},                                // right pinky backup: RShift
    {1,4,C_UNDO,0},                                 // Undo (bottom row), violet like Undo on Nav
};

// Layer 1: Nav
static const lit_t NAV_KEYS[] = {
    {6,5,C_SYS,0},                                                               // F12
    {4,4,C_SYS,0}, {4,3,C_NAV,0}, {4,2,C_NAV,0}, {4,1,C_NAV,0}, {4,0,C_SYS,0},   // Esc Home Up End Win
    {3,4,C_SYS,0}, {3,3,C_NAV,0}, {3,2,C_NAV,0}, {3,1,C_NAV,0}, {3,0,C_SYS,0},   // Save Left Down Right Enter
    {2,5,C_CAPTURE,0},                                                           // Print Screen
    {2,4,C_UNDO,0},{2,3,C_CUT,0}, {2,2,C_COPY,0},{2,1,C_EDIT,0},{2,0,C_UNDO,0},  // Undo Cut Copy Paste(orange) Redo
    {11,1,C_MEDIA,0},{11,2,C_MEDIA,0},{11,3,C_MEDIA,0},                          // Prev Play Next
    {10,1,C_MEDIA,0},{10,2,C_MEDIA,0},{10,3,C_MEDIA,0},                          // Vol- Mute Vol+
    {9,1,C_SYS,0},                                                               // Caps Word
    {11,4,C_SYS,0},                                                              // Training colors toggle (F24)
    {0,5,C_TOBASE,0},                                                            // To base
};

// Layer 2: Numpad (left hand)
static const lit_t NUM_KEYS[] = {
    {5,4,C_SYS,0}, {5,3,C_OP,0},  {5,2,C_OP,0},  {5,1,C_OP,0},  {5,0,C_OP,0},    // NumLock / * - =
    {4,4,C_SYS,0}, {4,3,C_NUM,0}, {4,2,C_NUM,0}, {4,1,C_NUM,0}, {4,0,C_OP,0},    // Esc 7 8 9 +
    {3,4,C_SYS,0}, {3,3,C_NUM,0}, {3,2,C_NUM,0}, {3,1,C_NUM,0}, {3,0,C_NUMENT,0},// Bksp 4 5 6 Enter
    {2,3,C_NUM,0}, {2,2,C_NUM,0}, {2,1,C_NUM,0}, {2,0,C_NUMENT,0},               // 1 2 3 .
    {0,3,C_NUM,0},                                                               // 0 (Space key)
    {0,5,C_TOBASE,0},                                                            // To base
};

static void paint_keys(const lit_t *keys, uint8_t count, uint8_t led_min, uint8_t led_max) {
    uint8_t v = rgb_matrix_get_val();
    for (uint8_t i = 0; i < count; i++) {
        uint8_t led = g_led_config.matrix_co[keys[i].row][keys[i].col];
        if (led == NO_LED || led < led_min || led >= led_max) continue;
        const uint8_t *c = PALETTE[keys[i].color];
        uint16_t s = keys[i].dim ? (uint16_t)v * DIM_PCT / 100 : v;
        rgb_matrix_set_color(led, c[0] * s / 255, c[1] * s / 255, c[2] * s / 255);
    }
}

static void paint_base(uint8_t led_min, uint8_t led_max) {
    uint8_t v = rgb_matrix_get_val();
    for (uint8_t i = led_min; i < led_max; i++)
        rgb_matrix_set_color(i, BASE_RGB[0] * v / 255, BASE_RGB[1] * v / 255, BASE_RGB[2] * v / 255);
}

static void paint_fingers(uint8_t led_min, uint8_t led_max) {
    uint8_t v = rgb_matrix_get_val();
    for (uint8_t r = 0; r < MATRIX_ROWS; r++) {
        for (uint8_t c = 0; c < MATRIX_COLS; c++) {
            uint8_t led = g_led_config.matrix_co[r][c];
            if (led == NO_LED || led < led_min || led >= led_max) continue;
            const uint8_t *f = FINGER_RGB[finger_of(r, c)];
            uint16_t s = (uint16_t)v * PRACTICE_PCT / 100;
            rgb_matrix_set_color(led, f[0] * s / 255, f[1] * s / 255, f[2] * s / 255);
        }
    }
}

static void paint_flashes(uint8_t led_min, uint8_t led_max) {
#ifdef RGB_MATRIX_KEYREACTIVE_ENABLED
    uint8_t v = rgb_matrix_get_val();
    for (uint8_t j = 0; j < g_last_hit_tracker.count; j++) {
        uint8_t  led = g_last_hit_tracker.index[j];
        uint16_t t   = g_last_hit_tracker.tick[j];
        if (led < led_min || led >= led_max || t >= FLASH_MS) continue;
        uint16_t a = 255 - (uint32_t)t * 255 / FLASH_MS; // 255 at the press, fading to 0
        uint8_t rgb[3];
        for (uint8_t k = 0; k < 3; k++)
            rgb[k] = (FLASH_RGB[k] * a + BASE_RGB[k] * (255 - a)) / 255 * v / 255;
        rgb_matrix_set_color(led, rgb[0], rgb[1], rgb[2]);
    }
#endif
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    bool    fingers = layer_state & FINGER_LAYER_BIT;
    uint8_t layer   = get_highest_layer(layer_state & ~FINGER_LAYER_BIT);
    if (layer == 0) {
        // TEST: magenta base and green flash still off; Vial effect shows, modifiers on top
        if (fingers) {
            paint_fingers(led_min, led_max);
        } else {
            paint_keys(BASE_KEYS, ARRAY_SIZE(BASE_KEYS), led_min, led_max);
        }
        (void)paint_base; (void)paint_flashes;
        return false;
    }
    if (layer != 1 && layer != 2) return false;
    for (uint8_t i = led_min; i < led_max; i++) rgb_matrix_set_color(i, 0, 0, 0);
    if (layer == 1) {
        paint_keys(NAV_KEYS, ARRAY_SIZE(NAV_KEYS), led_min, led_max);
        if (fingers) { // toggle key turns green while training mode is on
            static const lit_t on = {11, 4, C_ON, 0};
            paint_keys(&on, 1, led_min, led_max);
        }
    }
    else            paint_keys(NUM_KEYS, ARRAY_SIZE(NUM_KEYS), led_min, led_max);
    return false;
}
#endif

// F24 (Vial: App, Media and Mouse tab) toggles training mode: base layer lit in finger colors.
// Caught here and never sent to the computer. (Vial's User keys are Cyboard's trackball keycodes.)
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
#ifdef RGB_MATRIX_ENABLE
    if (keycode == KC_F24) {
        if (record->event.pressed) {
            finger_mode = !finger_mode;
            layer_state_set(layer_state); // re-apply so the layer 9 flag updates now
        }
        return false;
    }
#endif
    return true;
}

#ifdef RGB_MATRIX_ENABLE
// Keep the training flag (layer 9) on or off through every layer change, including TO()
layer_state_t layer_state_set_user(layer_state_t state) {
    return finger_mode ? (state | FINGER_LAYER_BIT) : (state & ~FINGER_LAYER_BIT);
}
#endif
