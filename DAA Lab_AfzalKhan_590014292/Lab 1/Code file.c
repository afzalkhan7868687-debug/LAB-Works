#include <stdio.h>
#include <time.h>


int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
            return mid; // Found
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1; 
}


void runTest(int arr[], int size, int target, const char *description) {
    clock_t start, end;
    double time_taken;

    printf("%s\n", description);

    start = clock();
    int result = binarySearch(arr, size, target);
    end = clock();

    time_taken = ((double)(end - start) / CLOCKS_PER_SEC) * 1000000; 

    if (result != -1)
        printf("Target %d found at index %d\n", target, result);
    else
        printf("Target %d not found\n", target);

    printf("Execution time: %.2f microseconds\n\n", time_taken);
}

int main() {
    
    int arr1[] = {}; 
    int arr2[] = {5};
    int arr3[] = {1, 2, 3, 4, 5};
    int arr4[] = {-10, -5, 0, 5, 10};
    int arr5[] = {1, 1, 1, 1, 1};

    // BEST CASES
    runTest(arr3, 5, 3, "Best-case: middle element found");
    runTest(arr4, 5, 0, "Best-case: middle element with negatives");
    runTest(arr5, 5, 1, "Best-case: duplicates");
    runTest(arr2, 1, 5, "Best-case: single element array found");
    int arr6[] = {10, 20, 30, 40, 50, 60, 70};
    runTest(arr6, 7, 40, "Best-case: larger array");

    // WORST CASES
    runTest(arr1, 0, 1, "Worst-case: empty array");
    runTest(arr3, 5, 10, "Worst-case: target not found");
    runTest(arr4, 5, -10, "Worst-case: first element found (negatives)");
    runTest(arr3, 5, 1, "Worst-case: first element found");
    int arr7[] = {2, 4, 6, 8, 10, 12};
    runTest(arr7, 6, 2, "Worst-case: first element in larger array");

    // AVERAGE CASES
    runTest(arr3, 5, 4, "Average-case: near middle");
    runTest(arr4, 5, -5, "Average-case: with negatives");
    int arr8[] = {1, 3, 5, 7, 9, 11, 13};
    runTest(arr8, 7, 7, "Average-case: middle-ish");
    runTest(arr5, 5, 1, "Average-case: duplicates anywhere");
    int arr9[] = {100, 200, 300, 400, 500, 600, 700, 800};
    runTest(arr9, 8, 600, "Average-case: large array middle-ish");

    return 0;
}





