#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter number of element");
    scanf("%d", &n);

    ptr = (int*)calloc (n, sizeof(int));

    if (ptr == NULL){
        printf("Memory Allocation Failed\n");
        return i;
   }
    printf("Initial values (after calloc): ");
    displayData(ptr,n);

    printf("Enter Value:\n");
    for(i = 0; i < n; i++){
     scanf("%d", ptr + i);
  
    }

    printf("Output: ");
    displayData(ptr, n);

    free(ptr);

    return 0;
}