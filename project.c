#include <stdio.h>

void calculate(int marks[], int n, int *total, float *average ) {
    *total = 0;
    for (int i = 0; i < n; i++) {
        *total += marks[i];
    }
    *average = (float)(*total) / n;
    
}

int main() {
    int n = 8; 
    int marks[n], total;
    float average;
    

    printf("=== Class Performance Calculator ===\n\n");
   

   
    for (int i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
   
    calculate(marks, n, &total, &average);

    printf("\n===== Class Performance Report =====\n");
    printf("Total Marks of Class: %d\n", total);
    printf("Average Marks: %.2f\n", average);
     if (average >= 75)
        printf("Overall Performance: Excellent\n");
    else if (average >= 50)
        printf("Overall Performance: Average\n");
    else
      printf("Overall Performance: Poor\n");

    return 0;
}
