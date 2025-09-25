#include <stdio.h>
#include <stdlib.h>
#include <math.h>
 int main()
 {   char op;
     int a , b ;
     printf(" the operator that you want to use ( + , - , * , /) :");
     scanf("%c" , &op);

     printf(" enter two numbers : ");
     scanf("%d%d" , &a , &b);

     switch (op) {
        case '+' : printf("result: %d" , a+b);
        break;
        case '-' : printf("result: %d" , a-b);
        break;
        case '*' : printf("result : %d" , a*b);
        break;
        case '/' : printf("result : %d" , a/b);
        break;
        default   : printf(" invalid operator");
         
    
     }
     return 0;



 }