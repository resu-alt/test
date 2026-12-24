#include <stdio.h>
float ds(float x, float y);

int main(){
    float a, b;


    puts("Enter x coordinate");
    scanf("%f",&a);

    puts("Enter y coordinate");
    scanf("%f",&b);

    printf("Distance from origin:  %f",ds(a,b));


    return 0;
}
