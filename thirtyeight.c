//Write a ‘C’ program for calculation of area of triangle, rectangle,circle.
#include<stdio.h>
#include<math.h>
int main(){
    int length,breadth,radius,height,base;
    printf("Enter base of a triangle: ");
    scanf("%d",&base);
    printf("Enter height of a triangle: ");
    scanf("%d", &height);
    printf("Area of a Triangle is: %f\n",0.5*(base*height));

    printf("Enter length of a rectangle: \n");
    scanf("%d", &length);
    printf("Enter breadth of a rectangle: ");
    scanf("%d", &breadth);
    printf("Area of a rectangle is: %d\n", length*breadth);

    printf("Enter radius of a Circle: ");
    scanf("%d", &radius);
    printf("Area of a Circle is: %.2f\n", 3.14*pow(radius,2));

    return 0;

}