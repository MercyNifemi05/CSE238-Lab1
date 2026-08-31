#ifndef CLOCK_H
#define CLOCK_H

#include <iostream>

enum ClockFormat {
    MILITARY,
    TWELVEHOUR
};

class Clock {
public:
    Clock();
    Clock(size_t second);
    Clock(size_t hour, size_t minute, size_t second);

    void tick();
    void display(std::ostream& out, ClockFormat format);

private:
    size_t seconds;
};

#endif
