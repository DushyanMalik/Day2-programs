#include <stdio.h>
#define PI 3.14

int main() {
    int radius;
    scanf("%d", &radius);

    float area = PI * radius * radius;
    float circumference = 2 * PI * radius;

    printf("Area=%.2f, Circumference=%.2f\n", area, circumference);
    return 0;
}