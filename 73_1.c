#include<stdio.h>
void main()
{
float p,t,r,si,ci,amount;
printf("Enter the values of p t and r");
scanf("%f%f%f",&p,&t,&r);
si=(p*t*r)/100;
printf("The simple interest is %f\n",si),
amount=p*(1+r/100);
ci=amount-p;
printf("The compound interest is %f\n",ci);
}
