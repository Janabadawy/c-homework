#include <stdio.h>
int main() {
    float x, y, product;
    printf("Enter two numbers: ");
    scanf("%f %f", &x, &y);
    product = x * y;
    printf("Product: %f\n", product);
    return 0;
}