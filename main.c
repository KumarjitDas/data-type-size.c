#include <stdio.h>

int
main()
{
    printf("Size of char:   %d byte(s),\n", (int)sizeof(char));
    printf("Size of short:  %d byte(s),\n", (int)sizeof(short));
    printf("Size of int:    %d byte(s),\n", (int)sizeof(int));
    printf("Size of long:   %d byte(s),\n", (int)sizeof(long));
    printf("Size of float:  %d byte(s) and\n", (int)sizeof(float));
    printf("Size of double: %d byte(s).\n", (int)sizeof(double));

    return 0;
}
