double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int totalSize = nums1Size + nums2Size;
    int merged[2000];  // since 1 <= m + n <= 2000
    int i = 0, j = 0, k = 0;
    
    // Merge both sorted arrays
    while (i < nums1Size && j < nums2Size) {
        if (nums1[i] < nums2[j])
            merged[k++] = nums1[i++];
        else
            merged[k++] = nums2[j++];
    }

    // Add remaining elements
    while (i < nums1Size)
        merged[k++] = nums1[i++];
    while (j < nums2Size)
        merged[k++] = nums2[j++];

    // Find median
    if (totalSize % 2 == 0) {
        int mid = totalSize / 2;
        return (merged[mid - 1] + merged[mid]) / 2.0;
    } else {
        return merged[totalSize / 2];
    }
}
