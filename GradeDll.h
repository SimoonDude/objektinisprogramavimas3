#pragma once
#include <cstddef>

#ifdef GRADE_DLL_BUILD
#define GRADE_API __declspec(dllexport)
#else
#define GRADE_API __declspec(dllimport)
#endif

extern "C" GRADE_API double grade_average_final(
    const int* homework, std::size_t count, int exam);