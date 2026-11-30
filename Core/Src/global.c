#include "global.h"

SystemState_t status = AUTO_INIT;

uint8_t time_red    = 5;
uint8_t time_yellow = 2;
uint8_t time_green  = 3;

uint8_t temp_red    = 5;
uint8_t temp_yellow = 2;
uint8_t temp_green  = 3;

uint8_t cnt_road1 = 5;
uint8_t cnt_road2 = 3;
TuneMsg_t tune_msg = TUNE_MSG_NONE;

uint8_t env_unit_f     = 0;
uint8_t line2_show_cfg = 0;
