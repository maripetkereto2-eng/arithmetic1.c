/* this program show c rational comparison

< - this implies less than
> - this implies greater than
>= - this implise greater than or equal to
<= - this implies less or equal to
== - this implies equa to
!= - this implies not equal to

*/

#include <stdio.h>
int main (){

    int a = 10;
    int b = 20;

    if(a < b){
        printf("a is less than b\n");
    }else { 
        printf("a is not less than b\n");
    }
    if(a > b){
        printf("a is greater than b\n");
    }else { 
        printf("a is not greater than b\n");

}
    if(a <= b){
        printf("a is less than or equal to b\n");
    }else { 
        printf("a is not less than or equal to b\n");
    }
    if(a >= b){
        printf("a is greater than or equal to b\n");
    }else { 
        printf("a is not greater than or equal to b\n");
    }
    if(a == b){
        printf("a is equal to b\n");
    }else { 
        printf("a is not equal to b\n");
    }
    if(a != b){
        printf("a is not equal to b\n");
    }else { 
        printf("a is equal to b\n");
    }

    return 0;
}