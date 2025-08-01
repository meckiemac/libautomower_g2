/**
 * This file contains all collected Automower G2 commands and status messages.
*/



/* Documentation Sources
https://homematic-forum.de/forum/viewtopic.php?t=7295&start=260

https://github.com/prozzerg/AMConnect


--
R_STATUS
-- 
Bei mir sind im Automower die Timer auf 24x7 aktiv eingestellt und die eigentliche Zeitprogrammierung erfolt über die Homematic, welche zu den gewünschten Zeiten entweder W_MODE_AUTO oder W_MODE_HOME sendet.
see: https://homematic-forum.de/forum/viewtopic.php?f=31&t=7295&start=340

multi command send explained: https://forum.creationx.de/forum/index.php?thread/2877-integration-husquarna-automower-g2-mit-tasmota-in-fhem/#google_vignette
nice tool http://automowerfans.free.fr/fans/pdc/tweakAMPC/index.html

battery upgrade option: https://forum.creationx.de/forum/index.php?thread/2877-integration-husquarna-automower-g2-mit-tasmota-in-fhem/#google_vignette

https://community.symcon.de/t/automover-ueber-wlan/28456/37



*/



#ifndef AUTOMOWER_G2_CODES_H
#define AUTOMOWER_G2_CODES_H 1

#ifdef __cplusplus
  extern "C" {
#endif


#ifndef PROGMEM
#define PROGMEM
#endif



//#include <time.h>
//#include <string>
//#include <stdint.h>
//#include <Stream.h>
#include <inttypes.h>
#include <stddef.h>

#define COUNT_OF(x) ((sizeof(x)/sizeof(0[x])) / ((size_t)(!(sizeof(x) % sizeof(0[x])))))

// Request Codes

//#define byte uint8_t
const uint8_t R0056_MOW_TIME[5] PROGMEM                                           = { 0x0F, 0x00, 0x38, 0x00, 0x00}; //
const uint8_t R0077_MOW_STRENGTH[5] PROGMEM                                       = { 0x0F, 0x00, 0x4d, 0x00, 0x00}; // mowing RPM?
/*
74 5.1.1.1 Fahren Mähen Betriebsdaten
82 Mähen Mähen Betriebsdaten
90 Suchen Mähen Betriebsdaten
138 Fehler Mähen Betriebsdaten
122 Ladung Ladung
170 Ladung-OK Ladung
162 Andockversuche Ladung
166 Hinderniss Ladung
130 Timermodus Ladung
174 Abgebrochen Ladung
142 Fehler-Zeit Mähen Tageszähler

247 Installationsschloss Sicherheit 0,1
250 Zeitschloss Stunden
254 Stopp-Alarm Sicherheit 0,1
256 Einstellungsschutz Sicherheit 0,1
272 Zeitschloss Stunden
*/

const uint8_t R00300_MODE[5] PROGMEM                                              = { 0x0F, 0x01, 0x2C, 0x00, 0x00 };
const uint8_t R00308_SQUARE_MODE_PERCENT[5] PROGMEM                               = { 0x0F, 0x01, 0x34, 0x00, 0x00 }; //
const uint8_t R00311_SQUARE_MODE_REFERENCE[5] PROGMEM                             = { 0x0F, 0x01, 0x37, 0x00, 0x00 }; //
const uint8_t R00312_SQUARE_MODE_STATUS[5] PROGMEM                                = { 0x0F, 0x01, 0x38, 0x00, 0x00 }; //
const uint8_t R00491_BATTERY_CURRENT[5] PROGMEM                                   = { 0x0F, 0x01, 0xEB, 0x00, 0x00 }; // battery capacity mA
const uint8_t R00492_BATTERY_CHARGING_TIME[5] PROGMEM                             = { 0x0F, 0x01, 0xEC, 0x00, 0x00 }; //
const uint8_t R00495_BATTERY_CHARGING_AMOUNT[5] PROGMEM                           = { 0x0F, 0x01, 0xEF, 0x00, 0x00 }; // battery capacity mAh
const uint8_t R00496_BATTERY_CHARGING_AMOUT_LEFT_WHEN_STARTING_SEARCH[5] PROGMEM  = { 0x0F, 0x01, 0xF0, 0x00, 0x00 }; // battery seek start capacity
const uint8_t R00497_STATUS[5] PROGMEM                                            = { 0x0F, 0x01, 0xF1, 0x00, 0x00 };

const uint8_t R00563_BATTERY_TEMPERATURE[5] PROGMEM                               = { 0x0F, 0x02, 0x33, 0x00, 0x00 };
const uint8_t R00564_BATTERY_LAST_CHARGING_TIME[5] PROGMEM                        = { 0x0F, 0x02, 0x34, 0x00, 0x00 }; //* Time since charging [min]
const uint8_t R00565_BATTERY_LAST_CHARGING_TEMPERATURE[5] PROGMEM                 = { 0x0F, 0x02, 0x35, 0x00, 0x00 }; //Latest temp. (when charging) [°C]
const uint8_t R00566_BATTERY_NEXT_TEMPERATURE_READING[5] PROGMEM                  = { 0x0F, 0x02, 0x36, 0x00, 0x00 }; // Time to next temp. measure [Sec]
// 569 Charging number [1-10] 0x02 0x39

/* 1402 Suchzeiten Betriebsdaten
1406 Suchzeiten Betriebsdaten
1442 Suchzeiten Betriebsdaten
https://groups.google.com/g/automower/c/tqK2o7gv8J4#504072e67caa245a
*/


const uint8_t R09407_WHEEL_SPEED_RIGHT[5] PROGMEM                                 = { 0x0F, 0x24, 0xBF, 0x00, 0x00}; //
const uint8_t R09408_WHEEL_SPEED_LEFT[5] PROGMEM                                  = { 0x0F, 0x24, 0xC0, 0x00, 0x00}; //

const uint8_t R12000_BATTERY_USED_ELECTRIC_CHARGE[5] PROGMEM                      = { 0x0F, 0x2E, 0xE0, 0x00, 0x00}; // Used battery amount [mAh]
const uint8_t R12010_ROTOR_MOTOR_SPEED[5] PROGMEM                                       = { 0x0F, 0x2E, 0xEA, 0x00, 0x00};
const uint8_t R12020_BATTERY_VOLTAGE[5] PROGMEM                                   = { 0x0F, 0x2E, 0xF4, 0x00, 0x00}; //Battery voltage [mV]
const uint8_t R12030_BATTERY_VOLTAGE_CURRENT_COMPENSATED[5] PROGMEM               = { 0x0F, 0x2E, 0xFE, 0x00, 0x00}; //Battery voltage current compensated [mV]

// do not read/write 13000 -> 13999 or 15999 - 16001: https://www.roboternetz.de/community/threads/1330-AutoMower-von-Elektrolux-und-Husqvarna/page10

const uint8_t R13200_FIRMWARE_VERSION[5] PROGMEM                                  = { 0x0F, 0x33, 0x90, 0x00, 0x00}; //

const uint8_t R14001_SECOND[5] PROGMEM                                            = { 0x0F, 0x36, 0xB1, 0x00, 0x00 }; //
const uint8_t R14003_MINUTE[5] PROGMEM                                            = { 0x0F, 0x36, 0xB3, 0x00, 0x00 }; //
const uint8_t R14005_HOUR[5] PROGMEM                                              = { 0x0F, 0x36, 0xB5, 0x00, 0x00 }; //
const uint8_t R14007_DAY[5] PROGMEM                                               = { 0x0F, 0x36, 0xB7, 0x00, 0x00 };
const uint8_t R14009_MONTH[5] PROGMEM                                             = { 0x0F, 0x36, 0xB9, 0x00, 0x00 };
const uint8_t R14013_YEAR[5] PROGMEM                                              = { 0x0F, 0x36, 0xBD, 0x00, 0x00 };

const uint8_t R15040_LANGUAGE_FILE_VERSION[5] PROGMEM                             = { 0x0F, 0x3A, 0xC0, 0x00, 0x00 }; // voice version?

const uint8_t R19000_WEEK_TIMER1_START_STD[5] PROGMEM                             = { 0x0F, 0x4A, 0x38, 0x00, 0x00 };
const uint8_t R19001_WEEK_TIMER1_START_MIN[5] PROGMEM                             = { 0x0F, 0x4A, 0x39, 0x00, 0x00 };
const uint8_t R19002_WEEK_TIMER1_STOP_STD[5] PROGMEM                              = { 0x0F, 0x4A, 0x3A, 0x00, 0x00 };
const uint8_t R19003_WEEK_TIMER1_STOP_MIN[5] PROGMEM                              = { 0x0F, 0x4A, 0x3B, 0x00, 0x00 };
const uint8_t R19004_WEEKEND_TIMER1_START_STD[5] PROGMEM                          = { 0x0F, 0x4A, 0x3C, 0x00, 0x00 };
const uint8_t R19005_WEEKEND_TIMER1_START_MIN[5] PROGMEM                          = { 0x0F, 0x4A, 0x3D, 0x00, 0x00 };
const uint8_t R19006_WEEKEND_TIMER1_STOP_STD[5] PROGMEM                           = { 0x0F, 0x4A, 0x3E, 0x00, 0x00 };
const uint8_t R19007_WEEKEND_TIMER1_STOP_MIN[5] PROGMEM                           = { 0x0F, 0x4A, 0x3F, 0x00, 0x00 };
const uint8_t R19008_WEEK_TIMER2_START_STD[5] PROGMEM                             = { 0x0F, 0x4A, 0x40, 0x00, 0x00 };
const uint8_t R19009_WEEK_TIMER2_START_MIN[5] PROGMEM                             = { 0x0F, 0x4A, 0x41, 0x00, 0x00 };
const uint8_t R19010_WEEK_TIMER2_STOP_STD[5] PROGMEM                              = { 0x0F, 0x4A, 0x42, 0x00, 0x00 };
const uint8_t R19011_WEEK_TIMER2_STOP_MIN[5] PROGMEM                              = { 0x0F, 0x4A, 0x43, 0x00, 0x00 };
const uint8_t R19012_WEEKEND_TIMER2_START_STD[5] PROGMEM                          = { 0x0F, 0x4A, 0x44, 0x00, 0x00 };
const uint8_t R19013_WEEKEND_TIMER2_START_MIN[5] PROGMEM                          = { 0x0F, 0x4A, 0x45, 0x00, 0x00 };
const uint8_t R19014_WEEKEND_TIMER2_STOP_STD[5] PROGMEM                           = { 0x0F, 0x4A, 0x46, 0x00, 0x00 };
const uint8_t R19015_WEEKEND_TIMER2_STOP_MIN[5] PROGMEM                           = { 0x0F, 0x4A, 0x47, 0x00, 0x00 };
const uint8_t R19022_TIMER_STATUS[5] PROGMEM                                      = { 0x0F, 0x4A, 0x4E, 0x00, 0x00 };
const uint8_t R19024_TIMER_DAYS[5] PROGMEM                                        = { 0x0F, 0x4A, 0x50, 0x00, 0x00 }; // timer day?

// WRITE
const uint8_t W32863_KEY_0[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x00 }; //
const uint8_t W32863_KEY_1[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x01 }; //
const uint8_t W32863_KEY_2[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x02 }; //
const uint8_t W32863_KEY_3[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x03 }; //
const uint8_t W32863_KEY_4[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x04 }; //
const uint8_t W32863_KEY_5[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x05 }; //
const uint8_t W32863_KEY_6[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x06 }; //
const uint8_t W32863_KEY_7[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x07 }; //
const uint8_t W32863_KEY_8[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x08 }; //
const uint8_t W32863_KEY_9[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x09 }; //
const uint8_t W32863_PRG_A[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x0A }; //
const uint8_t W32863_PRG_B[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x0B }; //
const uint8_t W32863_PRG_C[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x0C }; //
const uint8_t W32863_KEY_HOME[5] PROGMEM                                          = { 0x0F, 0x80, 0x5F, 0x00, 0x0D }; //
const uint8_t W32863_KEY_MANAUTO[5] PROGMEM                                       = { 0x0F, 0x80, 0x5F, 0x00, 0x0E }; //
const uint8_t W32863_KEY_C[5] PROGMEM                                             = { 0x0F, 0x80, 0x5F, 0x00, 0x0F }; //
const uint8_t W32863_KEY_UP[5] PROGMEM                                            = { 0x0F, 0x80, 0x5F, 0x00, 0x10 }; //
const uint8_t W32863_KEY_DOWN[5] PROGMEM                                          = { 0x0F, 0x80, 0x5F, 0x00, 0x11 }; //
const uint8_t W32863_KEY_YES[5] PROGMEM                                           = { 0x0F, 0x80, 0x5F, 0x00, 0x12 }; //

const uint8_t W33068_MODE_MAN[5] PROGMEM                                          = { 0x0F, 0x81, 0x2C, 0x00, 0x00 };
const uint8_t W33068_MODE_AUTO[5] PROGMEM                                         = { 0x0F, 0x81, 0x2C, 0x00, 0x01 };
const uint8_t W33068_MODE_HOME[5] PROGMEM                                         = { 0x0F, 0x81, 0x2C, 0x00, 0x03 };
const uint8_t W33068_MODE_DEMO[5] PROGMEM                                         = { 0x0F, 0x81, 0x2C, 0x00, 0x04 }; //

const uint8_t W51790_TIMER_ACTIF[5] PROGMEM                                       = { 0x0F, 0xCA, 0x4E, 0x00, 0x00};
const uint8_t W51790_TIMER_INACTIF[5] PROGMEM                                     = { 0x0F, 0xCA, 0x4E, 0x00, 0x01};
                       


// Identifiers

const char R0056_MOW_TIME_S[] PROGMEM                                             = "mow_time";
const char R0077_MOW_STRENGTH_S[] PROGMEM                                         = "mow_strength";

const char R00300_MODE_S[] PROGMEM                                                = "mode";
const char R00308_SQUARE_MODE_PERCENT_S[] PROGMEM                                 = "square_mode_percent"; //
const char R00311_SQUARE_MODE_REFERENCE_S[] PROGMEM                               = "square_mode_reference_value"; //
const char R00312_SQUARE_MODE_STATUS_S[] PROGMEM                                  = "square_mode_status"; //
const char R00491_BATTERY_CURRENT_S[] PROGMEM                                     = "battery_current";
const char R00492_BATTERY_CHARGING_TIME_S[] PROGMEM                               = "battery_charging_time";
const char R00495_BATTERY_CHARGING_AMOUNT_S[] PROGMEM                             = "battery_charging_amount";
const char R00496_BATTERY_CHARGING_AMOUT_LEFT_WHEN_STARTING_SEARCH_S[] PROGMEM    = "battery_charging_amount_left_when_starting_search";
const char R00497_STATUS_S[] PROGMEM                                              = "status";

const char R00563_BATTERY_TEMPERATURE_S[] PROGMEM                                 = "battery_temperature";
const char R00564_BATTERY_LAST_CHARGING_TIME_S[] PROGMEM                          = "battery_last_charging_time"; //* Time since charging [min]
const char R00565_BATTERY_LAST_CHARGING_TEMPERATURE_S[] PROGMEM                   = "basttery_last_charging_temperature"; //Latest temp. (when charging) [°C]
const char R00566_BATTERY_NEXT_TEMPERATURE_READING_S[] PROGMEM                    = "battery_next_temperature_reading"; // Time to next temp. measure [Sec]

const char R09407_WHEEL_SPEED_RIGHT_S[] PROGMEM                                   = "speed_right"; //
const char R09408_WHEEL_SPEED_LEFT_S[] PROGMEM                                    = "speed_left"; //

const char R12000_BATTERY_USED_ELECTRIC_CHARGE_S[] PROGMEM                        = "used_battery_capacity"; // Used battery amount [mAh]
const char R12010_ROTOR_MOTOR_SPEED_S[] PROGMEM                                   = "rotor_motor_speed";
const char R12020_BATTERY_VOLTAGE_S[] PROGMEM                                     = "battery_voltage"; //Battery voltage [mV]
const char R12030_BATTERY_VOLTAGE_CURRENT_COMPENSATED_S[] PROGMEM                 = "battery_voltage_current_compensated";


const char R13200_FIRMWARE_VERSION_S[] PROGMEM                                    = "firmware_version";


const char R14001_SECOND_S[] PROGMEM                                              = "second";
const char R14003_MINUTE_S[] PROGMEM                                              = "minute";
const char R14005_HOUR_S[] PROGMEM                                                = "hour";
const char R14007_DAY_S[] PROGMEM                                                 = "day";
const char R14009_MONTH_S[] PROGMEM                                               = "month";
const char R14013_YEAR_S[] PROGMEM                                                = "year";

const char R15040_LANGUAGE_FILE_VERSION_S[] PROGMEM                               = "language_file_version";

const char R19000_WEEK_TIMER1_START_STD_S[] PROGMEM                               = "week_timer1_start_hour";
const char R19001_WEEK_TIMER1_START_MIN_S[] PROGMEM                               = "week_timer1_start_minute";
const char R19002_WEEK_TIMER1_STOP_STD_S[] PROGMEM                                = "week_timer1_stop_hour";
const char R19003_WEEK_TIMER1_STOP_MIN_S[] PROGMEM                                = "week_timer1_stop_minute";
const char R19004_WEEKEND_TIMER1_START_STD_S[] PROGMEM                            = "weekend_timer1_start_hour";
const char R19005_WEEKEND_TIMER1_START_MIN_S[] PROGMEM                            = "weekend_timer1_start_minute";
const char R19006_WEEKEND_TIMER1_STOP_STD_S[] PROGMEM                             = "weekend_timer1_stop_hour";
const char R19007_WEEKEND_TIMER1_STOP_MIN_S[] PROGMEM                             = "weekend_timer1_stop_minute";
const char R19008_WEEK_TIMER2_START_STD_S[] PROGMEM                               = "week_timer2_start_hour";
const char R19009_WEEK_TIMER2_START_MIN_S[] PROGMEM                               = "week_timer2_start_minute";
const char R19010_WEEK_TIMER2_STOP_STD_S[] PROGMEM                                = "week_timer2_stop_hour";
const char R19011_WEEK_TIMER2_STOP_MIN_S[] PROGMEM                                = "week_timer2_stop_minute";
const char R19012_WEEKEND_TIMER2_START_STD_S[] PROGMEM                            = "weekend_timer2_start_hour";
const char R19013_WEEKEND_TIMER2_START_MIN_S[] PROGMEM                            = "weekend_timer2_start_minute";
const char R19014_WEEKEND_TIMER2_STOP_STD_S[] PROGMEM                             = "weekend_timer2_stop_hour";
const char R19015_WEEKEND_TIMER2_STOP_MIN_S[] PROGMEM                             = "weekend_timer2_stop_minute";
const char R19022_TIMER_STATUS_S[] PROGMEM                                        = "timer_status";
const char R19024_TIMER_DAYS_S[] PROGMEM                                          = "timer_day";


const char W32863_KEY_0_S[] PROGMEM                                               = "key_0"; //
const char W32863_KEY_1_S[] PROGMEM                                               = "key_1"; //
const char W32863_KEY_2_S[] PROGMEM                                               = "key_2"; //
const char W32863_KEY_3_S[] PROGMEM                                               = "key_3"; //
const char W32863_KEY_4_S[] PROGMEM                                               = "key_4"; //
const char W32863_KEY_5_S[] PROGMEM                                               = "key_5"; //
const char W32863_KEY_6_S[] PROGMEM                                               = "key_6"; //
const char W32863_KEY_7_S[] PROGMEM                                               = "key_7"; //
const char W32863_KEY_8_S[] PROGMEM                                               = "key_8"; //
const char W32863_KEY_9_S[] PROGMEM                                               = "key_9"; //
const char W32863_PRG_A_S[] PROGMEM                                               = "key_prg_a"; //
const char W32863_PRG_B_S[] PROGMEM                                               = "key_prg_b"; //
const char W32863_PRG_C_S[] PROGMEM                                               = "key_prg_c"; //
const char W32863_KEY_HOME_S[] PROGMEM                                            = "key_home"; //
const char W32863_KEY_MANAUTO_S[] PROGMEM                                         = "key_manual_auto"; //
const char W32863_KEY_C_S[] PROGMEM                                               = "key_c"; //
const char W32863_KEY_UP_S[] PROGMEM                                              = "key_up"; //
const char W32863_KEY_DOWN_S[] PROGMEM                                            = "key_down"; //
const char W32863_KEY_YES_S[] PROGMEM                                             = "key_yes"; //

const char W33068_MODE_MAN_S[] PROGMEM                                            = "mode_man";
const char W33068_MODE_AUTO_S[] PROGMEM                                           = "mode_auto";
const char W33068_MODE_HOME_S[] PROGMEM                                           = "mode_home";
const char W33068_MODE_DEMO_S[] PROGMEM                                           = "mode_demo";

const char W51790_TIMER_ACTIF_S[] PROGMEM                                         = "mode_timer_actif";
const char W51790_TIMER_INACTIF_S[] PROGMEM                                       = "mode_timer_inactif";

typedef struct 
{
  const char* name;
  const char type;
  const uint8_t* cmd;
} cmd_t;

static const cmd_t cmds[] PROGMEM =
{
  {R0056_MOW_TIME_S, 'r', R0056_MOW_TIME},
  {R0077_MOW_STRENGTH_S, 'r', R0077_MOW_STRENGTH},
  {R00300_MODE_S, 'r', R00300_MODE},
  {R00308_SQUARE_MODE_PERCENT_S, 'r', R00308_SQUARE_MODE_PERCENT},
  {R00311_SQUARE_MODE_REFERENCE_S, 'r', R00311_SQUARE_MODE_REFERENCE},
  {R00312_SQUARE_MODE_STATUS_S, 'r', R00312_SQUARE_MODE_STATUS},
  {R00491_BATTERY_CURRENT_S, 'r', R00491_BATTERY_CURRENT},
  {R00492_BATTERY_CHARGING_TIME_S, 'r', R00492_BATTERY_CHARGING_TIME},
  {R00495_BATTERY_CHARGING_AMOUNT_S, 'r', R00495_BATTERY_CHARGING_AMOUNT},
  {R00496_BATTERY_CHARGING_AMOUT_LEFT_WHEN_STARTING_SEARCH_S, 'r', R00496_BATTERY_CHARGING_AMOUT_LEFT_WHEN_STARTING_SEARCH},
  {R00497_STATUS_S, 'r', R00497_STATUS},
  {R00563_BATTERY_TEMPERATURE_S, 'r', R00563_BATTERY_TEMPERATURE},
  {R00564_BATTERY_LAST_CHARGING_TIME_S, 'r', R00564_BATTERY_LAST_CHARGING_TIME},
  {R00565_BATTERY_LAST_CHARGING_TEMPERATURE_S, 'r', R00565_BATTERY_LAST_CHARGING_TEMPERATURE},
  {R00566_BATTERY_NEXT_TEMPERATURE_READING_S, 'r', R00566_BATTERY_NEXT_TEMPERATURE_READING},
  {R09407_WHEEL_SPEED_RIGHT_S, 'r', R09407_WHEEL_SPEED_RIGHT},
  {R09408_WHEEL_SPEED_LEFT_S, 'r', R09408_WHEEL_SPEED_LEFT},
  {R12000_BATTERY_USED_ELECTRIC_CHARGE_S, 'r', R12000_BATTERY_USED_ELECTRIC_CHARGE},
  {R12010_ROTOR_MOTOR_SPEED_S, 'r', R12010_ROTOR_MOTOR_SPEED},
  {R12020_BATTERY_VOLTAGE_S, 'r', R12020_BATTERY_VOLTAGE},
  {R12030_BATTERY_VOLTAGE_CURRENT_COMPENSATED_S, 'r', R12030_BATTERY_VOLTAGE_CURRENT_COMPENSATED},
  {R13200_FIRMWARE_VERSION_S, 'r', R13200_FIRMWARE_VERSION},
  {R14001_SECOND_S, 'r', R14001_SECOND},
  {R14003_MINUTE_S, 'r', R14003_MINUTE},
  {R14005_HOUR_S, 'r', R14005_HOUR},
  {R14007_DAY_S, 'r', R14007_DAY},
  {R14009_MONTH_S, 'r', R14009_MONTH},
  {R14013_YEAR_S, 'r', R14013_YEAR},
  {R15040_LANGUAGE_FILE_VERSION_S, 'r', R15040_LANGUAGE_FILE_VERSION},
  {R19000_WEEK_TIMER1_START_STD_S, 'r', R19000_WEEK_TIMER1_START_STD},
  {R19001_WEEK_TIMER1_START_MIN_S, 'r', R19001_WEEK_TIMER1_START_MIN},
  {R19002_WEEK_TIMER1_STOP_STD_S, 'r', R19002_WEEK_TIMER1_STOP_STD},
  {R19003_WEEK_TIMER1_STOP_MIN_S, 'r', R19003_WEEK_TIMER1_STOP_MIN},
  {R19004_WEEKEND_TIMER1_START_STD_S, 'r', R19004_WEEKEND_TIMER1_START_STD},
  {R19005_WEEKEND_TIMER1_START_MIN_S, 'r', R19005_WEEKEND_TIMER1_START_MIN},
  {R19006_WEEKEND_TIMER1_STOP_STD_S, 'r', R19006_WEEKEND_TIMER1_STOP_STD},
  {R19007_WEEKEND_TIMER1_STOP_MIN_S, 'r', R19007_WEEKEND_TIMER1_STOP_MIN},
  {R19008_WEEK_TIMER2_START_STD_S, 'r', R19008_WEEK_TIMER2_START_STD},
  {R19009_WEEK_TIMER2_START_MIN_S, 'r', R19009_WEEK_TIMER2_START_MIN},
  {R19010_WEEK_TIMER2_STOP_STD_S, 'r', R19010_WEEK_TIMER2_STOP_STD},
  {R19011_WEEK_TIMER2_STOP_MIN_S, 'r', R19011_WEEK_TIMER2_STOP_MIN},
  {R19012_WEEKEND_TIMER2_START_STD_S, 'r', R19012_WEEKEND_TIMER2_START_STD},
  {R19013_WEEKEND_TIMER2_START_MIN_S, 'r', R19013_WEEKEND_TIMER2_START_MIN},
  {R19014_WEEKEND_TIMER2_STOP_STD_S, 'r', R19014_WEEKEND_TIMER2_STOP_STD},
  {R19015_WEEKEND_TIMER2_STOP_MIN_S, 'r', R19015_WEEKEND_TIMER2_STOP_MIN},
  {R19022_TIMER_STATUS_S, 'r', R19022_TIMER_STATUS},
  {R19024_TIMER_DAYS_S, 'r', R19024_TIMER_DAYS},
  {W32863_KEY_0_S, 'w', W32863_KEY_0},
  {W32863_KEY_1_S, 'w', W32863_KEY_1},
  {W32863_KEY_2_S, 'w', W32863_KEY_2},
  {W32863_KEY_3_S, 'w', W32863_KEY_3},
  {W32863_KEY_4_S, 'w', W32863_KEY_4},
  {W32863_KEY_5_S, 'w', W32863_KEY_5},
  {W32863_KEY_6_S, 'w', W32863_KEY_6},
  {W32863_KEY_7_S, 'w', W32863_KEY_7},
  {W32863_KEY_8_S, 'w', W32863_KEY_8},
  {W32863_KEY_9_S, 'w', W32863_KEY_9},
  {W32863_PRG_A_S, 'w', W32863_PRG_A},
  {W32863_PRG_B_S, 'w', W32863_PRG_B},
  {W32863_PRG_C_S, 'w', W32863_PRG_C},
  {W32863_KEY_HOME_S, 'w', W32863_KEY_HOME},
  {W32863_KEY_MANAUTO_S, 'w', W32863_KEY_MANAUTO},
  {W32863_KEY_C_S, 'w', W32863_KEY_C},
  {W32863_KEY_UP_S, 'w', W32863_KEY_UP},
  {W32863_KEY_DOWN_S, 'w', W32863_KEY_DOWN},
  {W32863_KEY_YES_S, 'w', W32863_KEY_YES},
  // lawn mower timer modes
  {W33068_MODE_MAN_S, 'w', W33068_MODE_MAN},
  {W33068_MODE_AUTO_S, 'w', W33068_MODE_AUTO},
  {W33068_MODE_HOME_S, 'w', W33068_MODE_HOME},
  {W33068_MODE_DEMO_S, 'w', W33068_MODE_DEMO},
  // lawn mower time modes
  {W51790_TIMER_ACTIF_S, 'w', W51790_TIMER_ACTIF},
  {W51790_TIMER_INACTIF_S, 'w', W51790_TIMER_INACTIF}
};




typedef struct 
{
  const char* name;
  const uint8_t* cmd;
} automower_g2_mode;

static const automower_g2_mode automower_g2_modes[] PROGMEM =
{
  {W33068_MODE_MAN_S, W33068_MODE_MAN},
  {W33068_MODE_AUTO_S, W33068_MODE_AUTO},
  {W33068_MODE_HOME_S, W33068_MODE_HOME},
  {W33068_MODE_DEMO_S, W33068_MODE_DEMO}
};

// R00497_STATUS status codes
const uint8_t SC00000[2] PROGMEM                                       = { 0x00, 0x00 };
const uint8_t SC00001[2] PROGMEM                                       = { 0x00, 0x01 };
const uint8_t SC00003[2] PROGMEM                                       = { 0x00, 0x03 };
const uint8_t SC00006[2] PROGMEM                                       = { 0x00, 0x06 };
const uint8_t SC00012[2] PROGMEM                                       = { 0x00, 0x0c };
const uint8_t SC00016[2] PROGMEM                                       = { 0x00, 0x10 };
const uint8_t SC00018[2] PROGMEM                                       = { 0x00, 0x12 };
const uint8_t SC00024[2] PROGMEM                                       = { 0x00, 0x18 };
const uint8_t SC00026[2] PROGMEM                                       = { 0x00, 0x1a };
const uint8_t SC00028[2] PROGMEM                                       = { 0x00, 0x1c };
const uint8_t SC00034[2] PROGMEM                                       = { 0x00, 0x22 };
const uint8_t SC00052[2] PROGMEM                                       = { 0x00, 0x34 };
const uint8_t SC00054[2] PROGMEM                                       = { 0x00, 0x36 };
const uint8_t SC00056[2] PROGMEM                                       = { 0x00, 0x38 };
const uint8_t SC00058[2] PROGMEM                                       = { 0x00, 0x3a };
const uint8_t SC01000[2] PROGMEM                                       = { 0x03, 0xe8 };
const uint8_t SC01002[2] PROGMEM                                       = { 0x03, 0xea };
const uint8_t SC01006[2] PROGMEM                                       = { 0x03, 0xee };
const uint8_t SC01008[2] PROGMEM                                       = { 0x03, 0xf0 };
const uint8_t SC01012[2] PROGMEM                                       = { 0x03, 0xf4 };
const uint8_t SC01014[2] PROGMEM                                       = { 0x03, 0xf6 };
const uint8_t SC01016[2] PROGMEM                                       = { 0x03, 0xf8 };
const uint8_t SC01024[2] PROGMEM                                       = { 0x04, 0x00 };
const uint8_t SC01036[2] PROGMEM                                       = { 0x04, 0x0c };
const uint8_t SC01038[2] PROGMEM                                       = { 0x04, 0x0e };
const uint8_t SC01040[2] PROGMEM                                       = { 0x04, 0x10 };
const uint8_t SC01042[2] PROGMEM                                       = { 0x04, 0x12 };
const uint8_t SC01044[2] PROGMEM                                       = { 0x04, 0x14 };
const uint8_t SC01048[2] PROGMEM                                       = { 0x04, 0x18 };
const uint8_t SC01050[2] PROGMEM                                       = { 0x04, 0x1a };
const uint8_t SC01052[2] PROGMEM                                       = { 0x04, 0x1c };
const uint8_t SC01056[2] PROGMEM                                       = { 0x04, 0x20 };
const uint8_t SC01058[2] PROGMEM                                       = { 0x04, 0x22 };
const uint8_t SC01060[2] PROGMEM                                       = { 0x04, 0x24 };
const uint8_t SC01062[2] PROGMEM                                       = { 0x04, 0x26 };
const uint8_t SC01064[2] PROGMEM                                       = { 0x04, 0x28 };
const uint8_t SC01066[2] PROGMEM                                       = { 0x04, 0x2a };
const uint8_t SC01070[2] PROGMEM                                       = { 0x04, 0x2e };
const uint8_t SC01072[2] PROGMEM                                       = { 0x04, 0x30 };



const char SC00000_S[]  PROGMEM                                        = "mode_manual_acknowledged";
const char SC00001_S[]  PROGMEM                                        = "mode_auto_acknowledged";
const char SC00003_S[]  PROGMEM                                        = "mode_home_achknowledged";
const char SC00006_S[]  PROGMEM                                        = "left_wheel_motor_blocked";
const char SC00012_S[]  PROGMEM                                        = "no_loop_signal";
const char SC00016_S[]  PROGMEM                                        = "outside_working_area";
const char SC00018_S[]  PROGMEM                                        = "low_battery_voltage";
const char SC00024_S[]  PROGMEM                                        = "wheel_spinning";
const char SC00026_S[]  PROGMEM                                        = "charging_station_blocked";
const char SC00028_S[]  PROGMEM                                        = "manual_charging_needed";
const char SC00034_S[]  PROGMEM                                        = "mower_lifted";
const char SC00052_S[]  PROGMEM                                        = "charging_station_no_contact";
const char SC00054_S[]  PROGMEM                                        = "pin_expired";
const char SC00056_S[]  PROGMEM                                        = "left_collision_sensor_defective";
const char SC00058_S[]  PROGMEM                                        = "right_collision_sensor_defective";
const char SC01000_S[]  PROGMEM                                        = "leaving_charging_station";
const char SC01002_S[]  PROGMEM                                        = "mowing";
const char SC01006_S[]  PROGMEM                                        = "mowing_starting";
const char SC01008_S[]  PROGMEM                                        = "mower_started";
const char SC01012_S[]  PROGMEM                                        = "signal_start_mower";
const char SC01014_S[]  PROGMEM                                        = "charging";
const char SC01016_S[]  PROGMEM                                        = "waiting_in_charging_station";
const char SC01024_S[]  PROGMEM                                        = "drive_to_charging_station";
const char SC01036_S[]  PROGMEM                                        = "square_mode";
const char SC01038_S[]  PROGMEM                                        = "stuck";
const char SC01040_S[]  PROGMEM                                        = "dodge_evasion";
const char SC01042_S[]  PROGMEM                                        = "searching";
const char SC01044_S[]  PROGMEM                                        = "stop";
const char SC01048_S[]  PROGMEM                                        = "docking";
const char SC01050_S[]  PROGMEM                                        = "leaving_charging_station";
const char SC01052_S[]  PROGMEM                                        = "error";
const char SC01056_S[]  PROGMEM                                        = "waiting_for_usage";
const char SC01058_S[]  PROGMEM                                        = "following_limit_cable";
const char SC01060_S[]  PROGMEM                                        = "n_signal_found";
const char SC01062_S[]  PROGMEM                                        = "stuck";
const char SC01064_S[]  PROGMEM                                        = "searching";
const char SC01066_S[]  PROGMEM                                        = "long_distance_tracking_issue";
const char SC01070_S[]  PROGMEM                                        = "following_guide_cable";
const char SC01072_S[]  PROGMEM                                        = "following_loop";


const char STATE_ERROR[] PROGMEM                                       = "error";
const char STATE_WAIT[] PROGMEM                                        = "waiting";
const char STATE_MOW[] PROGMEM                                         = "mowing";
const char STATE_CHARGE[] PROGMEM                                      = "charging";
const char STATE_MOVING[] PROGMEM                                      = "moving";


typedef struct 
{
  const char* name;
  const uint8_t* cmd;
  const char* mower_state;
} status_list;


static const status_list states[] PROGMEM =
{
  {SC00000_S, SC00000, STATE_MOVING},
  {SC00001_S, SC00001, STATE_MOVING},
  {SC00003_S, SC00003, STATE_MOVING},
  {SC00006_S, SC00006, STATE_ERROR},
  {SC00012_S, SC00012, STATE_ERROR},
  {SC00016_S, SC00016, STATE_ERROR},
  {SC00018_S, SC00018, STATE_ERROR},
  {SC00024_S, SC00024, STATE_ERROR},
  {SC00026_S, SC00026, STATE_ERROR},
  {SC00028_S, SC00028, STATE_ERROR},
  {SC00034_S, SC00034, STATE_ERROR},
  {SC00052_S, SC00052, STATE_ERROR},
  {SC00054_S, SC00054, STATE_ERROR},
  {SC00056_S, SC00056, STATE_ERROR},
  {SC00058_S, SC00058, STATE_ERROR},
  {SC01000_S, SC01000, STATE_MOVING},
  {SC01002_S, SC01002, STATE_MOW},
  {SC01006_S, SC01006, STATE_MOW},
  {SC01008_S, SC01008, STATE_MOW},
  {SC01012_S, SC01012, STATE_MOW},
  {SC01014_S, SC01014, STATE_CHARGE},
  {SC01016_S, SC01016, STATE_WAIT},
  {SC01024_S, SC01024, STATE_MOVING},
  {SC01036_S, SC01036, STATE_MOW},
  {SC01038_S, SC01038, STATE_ERROR},
  {SC01040_S, SC01040, STATE_MOW},
  {SC01042_S, SC01042, STATE_MOVING},
  {SC01044_S, SC01044, STATE_ERROR},
  {SC01048_S, SC01048, STATE_WAIT},
  {SC01050_S, SC01050, STATE_MOVING},
  {SC01052_S, SC01052, STATE_ERROR},
  {SC01056_S, SC01056, STATE_WAIT},
  {SC01058_S, SC01058, STATE_MOVING},
  {SC01060_S, SC01060, STATE_MOVING},
  {SC01062_S, SC01062, STATE_ERROR},
  {SC01064_S, SC01064, STATE_MOVING},
  {SC01066_S, SC01066, STATE_ERROR},
  {SC01070_S, SC01070, STATE_MOVING},
  {SC01072_S, SC01072, STATE_MOVING}
};


inline const cmd_t* find_cmd_t(const uint8_t* c) 
{ 
  for(int i = 0; i < COUNT_OF(cmds); i++)
  { 
    if(cmds[i].cmd == c ) 
    return &cmds[i];
  }
  return NULL;
};



#ifdef __cplusplus
  }
#endif

#endif // AUTOMOWER_G2_CODES