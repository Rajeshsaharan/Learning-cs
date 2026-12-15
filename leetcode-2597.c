int count;

void solve(int *nums, int numsSize, int k,
           int level, int path_len, int *path) {

    if (level >= numsSize) {
        count++;
        return;
    }

    //checking every subset every numsvalue;
    int valid = 1;
    for (int i = 0; i < path_len; i++) {
        if (abs(nums[level] - path[i]) == k) {
            valid = 0;
            break;
        }
    }

    if (valid) {
        path[path_len] = nums[level];

        solve(nums, numsSize, k,
              level + 1, path_len + 1, path);
    }

    // Exclude current element
    solve(nums, numsSize, k,
          level + 1, path_len, path);
}

int beautifulSubsets(int* nums, int numsSize, int k) {

    count = 0;

    int path[numsSize];

    solve(nums, numsSize, k, 0, 0, path);

    return count - 1;
}