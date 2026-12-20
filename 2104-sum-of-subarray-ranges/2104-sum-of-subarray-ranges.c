long long subArrayRanges(int* nums, int numsSize) {
    int n = numsSize;
    int* stack = (int*)malloc(sizeof(int) * n);
    int top;

    long long sumMax = 0;
    long long sumMin = 0;

   
    top = -1;
    for (int i = 0; i <= n; i++) {
        while (top >= 0 && (i == n || nums[stack[top]] >= nums[i])) {
            int mid = stack[top--];
            int left = (top >= 0) ? stack[top] : -1;
            int right = i;
            long long count = (long long)(mid - left) * (right - mid);
            sumMin += count * (long long)nums[mid];
        }
        stack[++top] = i;
    }

    
    top = -1;
    for (int i = 0; i <= n; i++) {
        while (top >= 0 && (i == n || nums[stack[top]] <= nums[i])) {
            int mid = stack[top--];
            int left = (top >= 0) ? stack[top] : -1;
            int right = i;
            long long count = (long long)(mid - left) * (right - mid);
            sumMax += count * (long long)nums[mid];
        }
        stack[++top] = i;
    }

    free(stack);
    return sumMax - sumMin;
}