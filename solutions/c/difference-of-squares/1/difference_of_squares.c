#include "difference_of_squares.h"


unsigned int sum_of_squares(unsigned int number) {
    unsigned int sum = 0;
    for (unsigned int i = 1; i <= number; i++) {
        sum += i * i;
    }
    return sum;
}

unsigned int square_of_sum(unsigned int number) {
    unsigned int sum = 0;
    unsigned int answer = 0;
    for (unsigned int i = 1; i <= number; i++) {
        sum += i;
    }
    answer = sum * sum;
    return answer;
}

unsigned int difference_of_squares(unsigned int number) {
    unsigned int answer = 0;
    answer = square_of_sum(number) - sum_of_squares(number);
    return answer;
}