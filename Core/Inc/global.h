#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_

#include <stdint.h>

typedef enum {
    AUTO_INIT = 0,
    AUTO_RED1_GREEN2,
    AUTO_RED1_YELLOW2,
    AUTO_GREEN1_RED2,
    AUTO_YELLOW1_RED2,

    TUNE_INIT,
    TUNE_RED,
    TUNE_YELLOW,
    TUNE_GREEN,

    MAN_INIT,
    MAN_RED1_GREEN2,
    MAN_RED1_YELLOW2,
    MAN_GREEN1_RED2,
    MAN_YELLOW1_RED2,
    MAN_ALL_RED
} SystemState_t;

typedef enum {
    TUNE_MSG_NONE = 0,
    TUNE_MSG_SAVED,
    TUNE_MSG_ERROR
} TuneMsg_t;

#define TIMER_TRAFFIC   0
#define TIMER_1S        1
#define TIMER_BLINK     2
#define TIMER_MSG       3

#define BTN_MODE        0
#define BTN_INC         1
#define BTN_DEC         2
#define BTN_CONF        3

#define TIME_MIN_SEC    1
#define TIME_MAX_SEC    99

extern SystemState_t status;
extern uint8_t time_red;
extern uint8_t time_yellow;
extern uint8_t time_green;

extern uint8_t temp_red;
extern uint8_t temp_yellow;
extern uint8_t temp_green;

extern uint8_t cnt_road1;
extern uint8_t cnt_road2;
extern TuneMsg_t tune_msg;

extern uint8_t env_unit_f;     /* 0: Celsius, 1: Fahrenheit */
extern uint8_t line2_show_cfg; /* 0: DHT20 T/H, 1: R/Y/G timings */

#endif /* INC_GLOBAL_H_ */
