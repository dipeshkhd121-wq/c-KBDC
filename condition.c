#include <stdio.h>

int main() {
/* branching statements */
int newvalue= 90;
if(newvalue > 10) {
    printf("newvalue is greater than 10\n");
} else {
    printf("newvalue is not greater than 10\n");
}

//else if condition
int isodd = 50;
if(isodd % 2 == 0) {
    printf("isodd is even\n");
} else if(isodd % 2 != 0) {
    printf("isodd is odd\n");
} else {
    printf("isodd is not a number\n");
}

// switch statement 
int day = 2;
switch (day){
    case 1:
    printf("day is 1\n");
}

    case 2:
    printf("day is 2\n");
    break;
    case 3:
    printf("day is 3\n");
    break;
    default:
    printf("day is not 1, 2 or 3\n");
    break;
}    return 0;
}