/* ex02.c */

#include <stdio.h>
// include the header file stdio.h
// using < > symbol tells compiler to go look in the 
// standard library

// main function is the start point of the program
int main(int argc, char* argv[])
{
    // argc of type int: argument counts
    // argv[] of char * (string): an array of all arguments
    // argv[0] == program's name
    int distance = 100;
    printf("You are %d miles away.\n", distance);
    printf("You are %d miles away.\n", distance);
    printf("You are %d miles away.\n", distance);
    printf("You are %d miles away.\n", distance);
    printf("You are %d miles away.\n", distance);

    return 0; // 0 means no error, else, yes errors
}
