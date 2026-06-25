/*
     Write a C program to input the total marks of five subjects and calculate the percentage.

 */
#include <stdio.h>
#include <stdlib.h>

int main()
{
  float a,b,c,d,e ;
  puts("Enter 5 Subject:");
  scanf("%f%f%f%f%f",&a,&b,&c,&d,&e);
  float total_marks =a+b+c+d+e;
  float percentage=(total_marks/500)*100;

  printf("percentage=%f\n",percentage);


    return 0;
}
