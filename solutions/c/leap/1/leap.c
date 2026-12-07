#include "leap.h"
#include <stdio.h>

bool leap_year(int year) {
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                // Divisible by 4, 100, and 400
                return true;
            } else {
                // Divisable by 4 and 100, but not 400
                return false;
            }
        }
    return true;
    } else {
        // Not divisable by 4
        return false;
    }
    return false;
}
