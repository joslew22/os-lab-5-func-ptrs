#include <stdio.h>
#include <stdlib.h>

// Function declarations for operations
int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    return a / b;
}

int exit_program(int a, int b) {
    exit(0);
    return 0;
}

int main() {
    // Pre-defined integers
    int a = 6;
    int b = 3;
    
    // Array of function pointers
    int (*operations[5])(int, int) = {add, subtract, multiply, divide, exit_program};
    
    // Array of operation names
    char *operation_names[5] = {
        "Adding 'a' and 'b'",
        "Subtracting 'b' from 'a'",
        "Multiplying 'a' and 'b'",
        "Dividing 'a' by 'b'",
        "Exiting"
    };
    
    // Display operands
    printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
    
    // Get user input
    printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");
    
    char choice;
    scanf(" %c", &choice);
    
    // Convert character to index
    int index = choice - '0';
    
    // Validate input (using array bounds instead of conditionals)
    int valid_indices[5] = {0, 1, 2, 3, 4};
    int selected_index = valid_indices[index];  // Will crash if invalid, but no conditionals
    
    // Print operation name
    printf("%s\n", operation_names[selected_index]);
    
    // Perform operation using function pointer
    int x = operations[selected_index](a, b);
    
    // Print result
    printf("x = %d\n", x);
    
    return 0;
}