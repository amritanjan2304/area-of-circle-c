#include <stdio.h>
int main (){
    int r;
    printf("Enter the radius of circle\n");
    scanf("%d", &r);
    float area = 3.14*r*r;
    printf("Area of circle is %.2f\n", area);
    return 0;
}