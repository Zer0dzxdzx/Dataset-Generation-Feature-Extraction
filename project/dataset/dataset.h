#ifndef DATASET_H
#define DATASET_H

#include <vector>

using namespace std;

// ============================================================================
// Data Generation Functions
// ============================================================================

/**
 * Generate a completely random array with n elements
 * @param n - Size of the array to generate
 * @return Vector containing n random integers (range: 1-10000)
 */
vector<int> generateRandom(int n);

/**
 * Generate a nearly sorted array by performing random swaps
 * @param n - Size of the array to generate
 * @param swaps - Number of random swaps to perform on sorted array
 * @return Vector that is mostly sorted with some disorder
 */
vector<int> generateNearlySorted(int n, int swaps);

/**
 * Generate a completely reversed (descending) array
 * @param n - Size of the array to generate
 * @return Vector in descending order [n, n-1, ..., 2, 1]
 */
vector<int> generateReversed(int n);

/**
 * Generate an array with only a few unique values
 * @param n - Size of the array to generate
 * @param uniqueCount - Number of distinct values to use
 * @return Vector with many duplicate elements
 */
vector<int> generateFewUnique(int n, int uniqueCount);

/**
 * Generate a large-scale random array optimized for n > 1000
 * @param n - Size of the array to generate (recommended: n > 1000)
 * @return Vector containing n random integers (range: 1-100000)
 */
vector<int> generateLargeRandom(int n);

// ============================================================================
// Feature Extraction Functions
// ============================================================================

/**
 * Get the size of the dataset
 * @param arr - Input array
 * @return Number of elements in the array
 */
int getDatasetSize(vector<int>& arr);

/**
 * Calculate the sortedness degree of an array
 * Measures the percentage of adjacent pairs in correct sorted order
 * @param arr - Input array
 * @return Sortedness percentage (0.0 = reversed, 100.0 = sorted)
 */
double calculateSortedness(vector<int>& arr);

/**
 * Calculate the ratio of unique elements to total elements
 * @param arr - Input array
 * @return Ratio of unique elements (0.0 to 1.0)
 */
double calculateUniqueRatio(vector<int>& arr);

#endif
