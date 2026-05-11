#ifndef VITALS_PROCESSING_H
#define VITALS_PROCESSING_H

#include <stdint.h>

void update_system(uint32_t t,
                   uint16_t bpm,
                   float spo2,
                   float temp,
                   float ax, float ay, float az,
                   float gx, float gy, float gz);

#endif
