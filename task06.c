#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    char *ptr;
    int len, i;
    int hasUpper = 0, hasDigit = 0;

    ptr = (char *)malloc(100 * sizeof(char));
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter password: ");
    scanf("%s", ptr);
    len = strlen(ptr);
    ptr = (char *)realloc(ptr, (len + 1) * sizeof(char));
    if (ptr == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }
    for (i = 0; i < len; i++) {
        if (ptr[i] >= 'A' && ptr[i] <= 'Z') {
            hasUpper = 1;
        }
        if (ptr[i] >= '0' && ptr[i] <= '9') {
            hasDigit = 1;
        }
    }

    printf("Allocated Bytes: %d | ", len + 1);
    
    if (hasUpper == 1 && hasDigit == 1) {
        printf("Status: Valid Password\n");
    } else {
        printf("Status: Invalid Password\n");
    }
    free(ptr);
    ptr = NULL;
    return 0;
}