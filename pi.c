// pi.c
// To compile : gcc -Wall pi.c -o pi
// To run: ./pi

#include <stdio.h>

int main() {
        int pi_as_int = 3.14159273101257324219;
        float pi_as_float = 3.14159273101257324219;
        double pi_as_double = 3.14159273101257324219;

        printf("pi_as_int: %i\n", pi_as_int);
        printf("pi_as_float: %1.20f\n", pi_as_float);
        printf("pi_as_double: %1.2f\n", pi_as_double);

        return 0;
}
