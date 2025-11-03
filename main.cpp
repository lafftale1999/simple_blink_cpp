
#include <avr/io.h>
#include <avr/pgmspace.h>
#include <util/delay.h>

// wokwi project link: https://wokwi.com/projects/445516715245466625

// GLOBALS
#define LED_PIN     PB5
#define BUTTON_PIN    PB4

int main(void) {

    DDRB |= (1 << LED_PIN);
    PORTB &= ~(1 << LED_PIN);

    // SUPER LOOP
    while(1) {
        PORTB ^= (1 << LED_PIN);
        _delay_ms(1000);
    }

    return 0;
}