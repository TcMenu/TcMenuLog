#ifndef TCLOG_IDF_PRINTER_H
#define TCLOG_IDF_PRINTER_H

#include "PrintCompat.h"
#include <cstdio>
#include <cstring>

class PrintfLogger : public Print {
public:
    size_t write(uint8_t ch) override {
        putchar(ch);
        return 1;
    }

    size_t write(const char* sz) override {
        const auto len = strlen(sz);
        fwrite(sz, 1, len, stdout);
        return len;
    }
};
#define IOLOG_START_SERIAL
unsigned long millis();
unsigned long micros();
extern PrintfLogger LoggingPort;
#define F(x) x
#define IOLOG_MBED_PORT_IF_NEEDED(tx, rx)

#endif
