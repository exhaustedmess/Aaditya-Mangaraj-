// Program to demonstrate the use of single line and multi line comment

#include <stdio.h>
int main() {
    // This is single-line comment
    // It explains that the program prints a welcome message 
    /* This is the multi-line comment.
    It can span across several lines.
    Here, we can declare a variable and print its value. */ 

int num = 10; // single-line comment: declaring and initializing a variable 
printf("The value of num is: %d\n", num);
/* End of program.
Comments do  not affect program execution;
they are purely for documentation purposes. */
return 0;
}