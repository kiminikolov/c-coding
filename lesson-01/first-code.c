#include <stdio.h>

int main() {
    // Exercise 1: Print a literal % character
    
    char c = '%';
    printf("%c\n", c);
    
    printf("%%\n");

    // Exercise 2: Extend the program to print the result of a computation
    
    int a = 10;
    int b = 60;
    int result = b / a;

    printf("a = %d, b = %d, b / a = %d\n", a, b, result);

    // Exercise 3: Declare and print a string

    char *str = "example string";

    printf("%s\n", str);

    return 0;
}
