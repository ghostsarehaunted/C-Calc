#include <stdio.h>
#include <math.h>

int main(void)
{
    printf("Welcome to C Calc!\n");

    int select_operation;
    printf("1 - Addition\n");
    printf("2 - Subtraction\n");
    printf("3 - Multiplication\n");
    printf("4 - Division\n");
    printf("Select 1 or 2:\n");
    scanf("%d", &select_operation);

    if (select_operation == 1) {

        printf("You chose addition.\n");

        int addnum1;
        printf("Enter an integer: \n");
        scanf("%d", &addnum1);

        int addnum2;
        printf("Enter another integer: \n");
        scanf("%d", &addnum2);

        int add_total = addnum1 + addnum2;
        printf("Your total is: %d\n", add_total);

        
    }
    // subtraction
    else if (select_operation == 2) {

        printf("You chose subtraction\n");

        int subnum1;
        printf("Enter an integer: \n");
        scanf("%d", &subnum1);

        int subnum2;
        printf("Enter another integer: \n");
        scanf("%d", &subnum2);

        int sub_total = subnum1 - subnum2;

        printf("Your total is: %d\n", sub_total);

        
    }
    // multiplication
    else if (select_operation == 3) {
        printf("You chose multiplication\n");

        int multnum1;
        printf("Enter an integer: \n");
        scanf("%d", &multnum1);

        int multnum2;
        printf("Enter another integer: \n");
        scanf("%d", &multnum2);

        int mult_total = multnum1 * multnum2;

        printf("Your total is: %d\n", mult_total);
    }
    // Division
    else if (select_operation == 4) {
        printf("You chose division\n");

        int divnum1;
        printf("Enter an integer: \n");
        scanf("%d", &divnum1);

        int divnum2;
        printf("Enter another integer: \n");
        scanf("%d", &divnum2);

        int div_total = divnum1 / divnum2;

        printf("Your total is: %d\n", div_total);
    }
    // invalid selections
    else {
        printf("sorry lil bro not implemented yet\n");
    }    


    return 0;
}