#include "GradeDll.h"

double grade_average_final(const int* homework, std::size_t count, int exam) {
    if (count == 0) return exam * 0.6;

    double total = 0;
    for (std::size_t i = 0; i < count; ++i) total += homework[i];
    return (total / count) * 0.4 + exam * 0.6;
}
