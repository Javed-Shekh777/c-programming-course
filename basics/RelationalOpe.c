#include <stdio.h>

int main()
{
    int a = 10;               // Variable a containing 10 Integer value
    int b = 3;                // Variable b containing 3 Integer value

    printf("\nA == B   => %d\n", a == b);                  // Equal to operator used (==)
    printf("A != B   => %d\n", a != b);                    // Not Equal to operator used (!=)
    printf("A > B    => %d\n", a > b);                     // Greater Than operator used (>)
    printf("A < B    => %d\n", a < b);                     // Less Than operator used (<)
    printf("A >= B   => %d\n", a >= b);                    // Greater Than or Equal to operator used (>=)
    printf("A <= B   => %d\n", a <= b);                    // Less Than or Equal to operator used (<=)

    return 0;
}