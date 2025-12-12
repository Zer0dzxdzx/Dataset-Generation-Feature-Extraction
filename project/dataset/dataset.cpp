#include "dataset.h"
#include <algorithm>
#include <random>
#include <set>

using namespace std;

// 生成完全随机的数组
vector<int> generateRandom(int n) {
    vector<int> arr(n);
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, 10000);
    
    for (int i = 0; i < n; i++) {
        arr[i] = dis(gen);
    }
    return arr;
}

// 生成几乎有序的数组（少量交换）
vector<int> generateNearlySorted(int n, int swaps) {
    vector<int> arr(n);
    // 先生成完全有序的数组
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }
    
    // 进行指定次数的随机交换
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(0, n - 1);
    
    for (int i = 0; i < swaps; i++) {
        int idx1 = dis(gen);
        int idx2 = dis(gen);
        swap(arr[idx1], arr[idx2]);
    }
    
    return arr;
}

// 生成完全逆序的数组
vector<int> generateReversed(int n) {
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        arr[i] = n - i;
    }
    return arr;
}

// 生成仅有少数唯一元素的数组
vector<int> generateFewUnique(int n, int uniqueCount) {
    vector<int> arr(n);
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, uniqueCount);
    
    for (int i = 0; i < n; i++) {
        arr[i] = dis(gen);
    }
    return arr;
}

// 生成大规模随机数组 (n > 1000)
vector<int> generateLargeRandom(int n) {
    vector<int> arr(n);
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, 100000);
    
    for (int i = 0; i < n; i++) {
        arr[i] = dis(gen);
    }
    return arr;
}

// 获取数据集大小
int getDatasetSize(vector<int>& arr) {
    return arr.size();
}

// 计算有序度（统计相邻元素正序的比例）
double calculateSortedness(vector<int>& arr) {
    if (arr.size() <= 1) {
        return 100.0;
    }
    
    int orderedPairs = 0;
    for (size_t i = 0; i < arr.size() - 1; i++) {
        if (arr[i] <= arr[i + 1]) {
            orderedPairs++;
        }
    }
    
    return (orderedPairs * 100.0) / (arr.size() - 1);
}

// 计算唯一元素比例
double calculateUniqueRatio(vector<int>& arr) {
    if (arr.empty()) {
        return 0.0;
    }
    
    set<int> uniqueElements(arr.begin(), arr.end());
    return (uniqueElements.size() * 1.0) / arr.size();
}
