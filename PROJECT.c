#include <stdio.h>

int main() {
    int choice, num1, num2, result;
    
    printf("\n===== Bitwise Utility Tool =====\n");
    printf("1. AND (&)\n");
    printf("2. OR (|)\n");
    printf("3. XOR (^)\n");
    printf("4. Left Shift (<<)\n");
    printf("5. Right Shift (>>)\n");
    printf("================================\n");
    
    
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    
    printf("Enter first integer: ");
    scanf("%d", &num1);
    printf("Enter second integer: ");
    scanf("%d", &num2);
    
    switch(choice) {
        case 1:
            result = num1 & num2;
            printf("\nResult: %d & %d = %d\n", num1, num2, result);
            break;
            
        case 2:
            result = num1 | num2;
            printf("\nResult: %d | %d = %d\n", num1, num2, result);
            break;
            
        case 3:
            result = num1 ^ num2;
            printf("\nResult: %d ^ %d = %d\n", num1, num2, result);
            break;
            
        case 4:
            result = num1 << num2;
            printf("\nResult: %d << %d = %d\n", num1, num2, result);
            break;
            
        case 5:
            result = num1 >> num2;
            printf("\nResult: %d >> %d = %d\n", num1, num2, result);
            break;
            
        default:
            printf("\nInvalid choice! Please select 1-5.\n");
            return 1;
    }
    
    return 0;
}