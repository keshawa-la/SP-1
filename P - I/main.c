#include <stdio.h>

int main(){

    int number;

printf("Enter a Number: "  ) ;
scanf("%d", &number);

if(number % 2 == 0){
    printf("This Number is Even");
}
else{
    printf("This Number is Odd"); 
}

    return 0;
}