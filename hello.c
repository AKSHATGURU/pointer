#include <stdio.h>

int main() {
    int *pc, c;

    // Step 1: Assign value to c
    c = 22;
    printf("Address of c: %p\n", (void*)&c);  // Address of c
    printf("Value of c: %d\n\n", c);          // Value 22

    // Step 2: Assign pointer pc to the address of c
    pc = &c;
    printf("Address of pointer pc: %p\n", (void*)pc);  // Address stored in pointer (address of c)
    printf("Content of pointer pc: %d\n\n", *pc);      // Value at address pointed by pc (22)

    // Step 3: Change the value of c
    c = 11;
    printf("Address of pointer pc: %p\n", (void*)pc);  // Same address as before
    printf("Content of pointer pc: %d\n\n", *pc);      // Updated value (11)

    // Step 4: Change the value through pointer
    *pc = 2;
    printf("Address of c: %p\n", (void*)&c);  // Address of c remains the same
    printf("Value of c: %d\n", c);           // Value updated to 2 via pointer

    return 0;
}

