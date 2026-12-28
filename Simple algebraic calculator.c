#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // output storage
    int x = 0;
    int y = 0;
    int z = 0;
    int value = 0;
    printf("1. (x + y)² = x² + 2xy + y²\n2. (x - y)² = x² - 2xy + y²\n3. x² - y² = (x + y)(x - "
           "y)\n4. (x + a)(x + b) = x² + (a + b)x + ab\n5. (x + y)³ = x³ + 3x²y + 3xy² + y³ = x³ + "
           "y³ + 3xy(x + y)\n6. (x - y)³ = x³ - 3x²y + 3xy² - y³ = x³ - y³ - 3xy(x - y)\n7. (x + y "
           "+ z)² = x² + y² + z² + 2xy + 2yz + 2zx\n8. (-x + y + z)² = x² + y² + z² - 2xy + 2yz - 2zx\n9. (x - y + z)² = x² + y² + z² - 2xy - 2yz + 2zx\n10.(x + y - z)² = x² + y² + z² + 2xy - 2yz - 2zx\n");

    // Input section
    int option_pick = get_int("Choose from the above option: ");

    // opration section
    if (option_pick <= 3)
    {
        x = get_int("Enter value of x: ");
        y = get_int("Enter value of y: ");
        if (option_pick == 1 || option_pick == 2)
        { // both first and second are same so we will use this to reduce the load of CPU
            value = (x * x) + (2 * x * y) + (y * y);
        }
        if (option_pick == 3)
        { // both first and second are same so we will use this to reduce the load of CPU
            value = (x + y) * (x - y);
        }
        printf("%i\n", value);
    }
    else if (option_pick == 4)
    {
        x = get_int("Enter value of x: ");
        int a = get_int("Enter value of a: ");
        int b = get_int("Enter value of b: ");
        value = (x * x) + ((a + b) * x) + (a * b);
        printf("%i\n", value);
    }
    else if (option_pick == 5 || option_pick == 6){
        x = get_int("Enter the value of x: ");
        y = get_int("Enter the value of y: ");
        value = (x*x*x)+(y*y*y)+(3*x*y*(x+y));
        printf("%i\n", value);
    }
    else if (option_pick == 7 || option_pick == 8 || option_pick == 9 || option_pick == 10){
        x = get_int("Enter the value of x: ");
        y = get_int("Enter the value of y: ");
        z = get_int("Enter the value of z: ");
        if(option_pick == 7){
            value = (x*x)+(y*y)+(z*z)+(2*x*y)+(2*y*z)+(2*z*x);
            printf("%i\n", value);
        }
        else if(option_pick == 8){
            value = (x*x)+(y*y)+(z*z)-(2*x*y)+(2*y*z)-(2*z*x);
            printf("%i\n", value);
        }
        else if(option_pick == 9){
            value = (x*x)+(y*y)+(z*z)-(2*x*y)-(2*y*z)+(2*z*x);
            printf("%i\n", value);
        }
        else if(option_pick == 10){
            value = (x*x)+(y*y)+(z*z)+(2*x*y)-(2*y*z)-(2*z*x);
            printf("%i\n", value);
        }

    }
}
