#pragma once
#include <Arduino.h>

#define VERSION "2025.04.0"

#ifdef ESP8266
#define PIN_BUS_READ D5
#define PIN_BUS_WRITE D6
#define SYSTEM_NAME "ESP8266 Doorman"
#endif

#ifdef ARDUINO_LOLIN_S3_MINI
#define SUPPORT_RGB_LED 1
#define RGB_LED_PIN 47
#endif

#ifdef DOORMAN_C3
#define PIN_BUS_READ 5
#define PIN_BUS_WRITE 6
#define STATUS_LED_PIN 8
#define SYSTEM_NAME "Doorman-C3 SuperMini"
#elif defined(DOORMAN_S3)
#define PIN_BUS_READ 9
#define PIN_BUS_WRITE 8
#define SYSTEM_NAME "Doorman-S3"
#elif defined(ESP32)
#define PIN_BUS_READ 12
#define PIN_BUS_WRITE 13
#define SYSTEM_NAME "ESP32 Doorman"
#endif

const char DEFAULT_AP_PASSWORD[] = "doormanadmin";
const long WIFI_CONNECTION_FAIL_TIMEOUT_S = 60;