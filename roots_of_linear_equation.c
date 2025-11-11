#include <stdio.h>
int main() {
    float a, b;
    scanf("%f%f", &a, &b);
    // Md. Limon Howlader - 2404011
    (a != 0) ? printf("Root = %.2f", -b / a) 
    : printf((b == 0) ? "Infinite solutions" : "Not a valid equation");
    return 0;
}



