#include <stdio.h>
#include <stdlib.h>
int main() {
    int *ptr;
    int size = 2, count = 0, bpm, i;

    ptr = (int *)malloc(size * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter BPM readings (-1 to stop):\n");
    scanf("%d", &bpm);
    while (bpm != -1) {
        
        if (count == size) {
            size = size * 2;
            ptr = (int *)realloc(ptr, size * sizeof(int));
            if (ptr == NULL) {
                printf("Memory reallocation failed!\n");
                return 1;
            }
        }
        ptr[count] = bpm;
        count++;
        scanf("%d", &bpm);
    }
    int peak = 0;
    for (i = 0; i < count; i++) {
        if (ptr[i] > peak) {
            peak = ptr[i];
        }
    }
    printf("Readings: %d | Peak BPM: %d\n", count, peak);

    free(ptr);
    ptr = NULL;
    return 0;
}