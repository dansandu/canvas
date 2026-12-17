#pragma once
#if defined(_WIN32)
#if defined(DANSANDU_CANVAS_BUILDING)
#define DANSANDU_CANVAS_EXPORT __declspec(dllexport)
#else
#define DANSANDU_CANVAS_EXPORT __declspec(dllimport)
#endif
#else
#define DANSANDU_CANVAS_EXPORT __attribute__((visibility("default")))
#endif
