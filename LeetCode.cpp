#include <bits/stdc++.h>

using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node *next;

    Node(int x) : data(x), left(nullptr), right(nullptr), next(nullptr) {}
    Node(int x, Node *next) : data(x), left(nullptr), right(nullptr), next(next) {}
    Node(int x, Node *left, Node *right)
        : data(x), left(left), right(right), next(nullptr) {}
};
// class Solution
// {
// public:
//     bool isvowel(char a)
//     {

//         a = tolower(a);
//         if (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')
//             return true;
//         return false;
//     }

//     string sortVowels(string s)
//     {
//         int l = 0, r = 1;
//         int n = s.size();
//         if (n == 1)
//             return s;

//         vector<int> vec(26);
//         vector<int> vec1(26);

//         for (int i = 0; i < n; ++i)
//         {
//             if (s[i] <= 'z')
//                 vec[s[i] - 'a']++;
//             else
//                 vec1[s[i] - 'A'];
//         }

//         for (int i = 0; i < n; ++i)
//         {

//             if (isvowel(s[i]))
//             {
//                 if (vec['a' - 'a'] > 0)
//                     s[i] = 'a';
//                 else if (vec['e' - 'a'] > 0)
//                     s[i] = 'e';
//                 else if (vec['i' - 'a'] > 0)
//                     s[i] = 'i';
//                 else if (vec['o' - 'a'] > 0)
//                     s[i] = 'o';
//                 else if (vec['u' - 'a'] > 0)
//                     s[i] = 'u';
//                 else if (vec1['A' - 'A'] > 0)
//                     s[i] = 'A';
//                 else if (vec1['E' - 'A'] > 0)
//                     s[i] = 'E';
//                 else if (vec1['I' - 'A'] > 0)
//                     s[i] = 'I';
//                 else if (vec1['O' - 'A'] > 0)
//                     s[i] = 'O';
//                 else
//                     s[i] = 'U';
//             }
//         }
//         return s;
//     }
// };

// class Solution
// {
// public:
//     int myAtoi(string &s)
//     {
//         // code here
//         int n = s.size();
//         int idx = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             if (s[i] = ' ')
//                 idx++;
//             else
//                 break;
//         }

//         if (idx >= n)
//             return 0;
//         int sign = 1;
//         for (int i = idx; i < n; ++i)
//         {

//             if (s[i] == '-')
//             {
//                 sign = -1;
//                 idx++;
//                 break;
//             }
//         }

//         if (idx >= n)
//             return 0;

//         for (int i = idx; i < n; ++i)
//         {
//             if (s[i] == '0')
//                 idx++;
//             else
//                 break;
//         }

//         if (idx >= n)
//             return 0;
//         long long int cal = 0;
//         for (int i = idx; i < n; ++i)
//         {

//             if (isdigit(s[i]))
//             {
//                 cal *= 10;
//                 cal + s[i] - '0';
//             }
//             else
//                 break;
//         }
//         cal *= sign;
//         if (cal > INT_MAX)
//             return INT_MAX;
//         if (cal < INT_MIN)
//             return INT_MIN;

//         return (int)cal;
//     }
// };

// class Solution
// {
// public:
//     int countPairs(vector<int> &arr, int target)
//     {
//         int l = 0, r = arr.size() - 1, n = arr.size();

//         int ans = 0;
//         while (l < r)
//         {

//             int sum = arr[l] + arr[r];
//             if (sum == target)
//             {
//                 ans++;
//                 r--;
//             }

//             else if (sum < target)
//             {
//                 l++;
//             }
//             else
//             {
//                 r--;
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool check(unordered_map<int, int> &hash1, unordered_map<int, int> &hash2)
//     {

//         for (auto it = hash1.begin(); it != hash1.end(); ++it)
//         {
//             if (hash2.find(it->first) != hash2.end())
//                 return false;
//         }

//         return true;
//     }

//     int minimumTeachings(int n, vector<vector<int>> &languages,
//                          vector<vector<int>> &friendships)
//     {
//         int m = languages.size(), n1 = friendships.size();
//         unordered_map<int, unordered_map<int, int>> hash, hash1;

//         for (int i = 0; i < m; ++i)
//         {
//             unordered_map<int, int> hash1;
//             for (int j = 0; j < languages[i].size(); ++j)
//                 hash1[languages[i][j]]++;
//             hash[i + 1] = hash1;
//         }

//         unordered_set<int> s;
//         for (int i = 0; i < n1; ++i)
//         {
//             if (!check(hash[friendships[i][0]], hash[friendships[i][1]]))
//             {
//                 s.insert(friendships[i][0]);
//                 s.insert(friendships[i][1]);
//             }
//         }
//         int maxi = 0;
//         unordered_map<int, int> hash3;
//         for (auto it = s.begin(); it != s.end(); ++it)
//         {

//             for (int i = 0; i < languages[*it - 1].size(); ++it)
//             {
//                 hash3[languages[*it - 1][i]]++;
//                 maxi = max(maxi, hash3[languages[*it - 1][i]]);
//             }
//         }

//         return (int)s.size() - maxi;
//     }
// };
// int cal(vector<vector<int>> &dp, int i, int j, string &a, string &b)
// {

//     if (i <= 0 || j <= 0)
//         return 0;

//     if (dp[i][j] != -1)
//         return dp[i][j];

//     if (a[i - 1] == b[j - 1])
//         return dp[i][j] = 1 + cal(dp, i - 1, j - 1, a, b);
//     return dp[i][j] = max(cal(dp, i - 1, j, a, b), cal(dp, i, j - 1, a, b));
// }

// // User function Template for C++
// class Solution
// {
// public:
//     int countPairs(vector<int> &arr, int target)
//     {
//         int n = arr.size();
//         if (n == 1)
//             return 0;
//         sort(arr.begin(), arr.end());
//         int l = 0, r = 1;
//         int ans = 0;

//         while (l >= 0 && r >= 0)
//         {

//             int sum = arr[l] + arr[r];
//             if (sum >= target)
//             {
//                 if (l == 0)
//                 {
//                     r--;
//                     l = r - 1;
//                 }
//                 else
//                     l--;
//             }
//             else
//             {
//                 ans += l + 1;
//                 r--;
//             }
//         }
//     }
// };

// int longestSubsequenceLength(const vector<int> &A)
// {
//     int n = A.size();
//     vector<int> dp1(n + 1, 1), dp2(n + 1, 1);

//     for (int i = 0; i < n; ++i)
//     {
//         for (int j = i + 1; j < n; ++j)
//         {
//             if (A[j] > A[i])
//                 dp1[j] = max(dp1[j], 1 + dp1[i]);
//         }
//     }

//     for (int i = n - 1; i > 0; --i)
//     {
//         for (int j = i - 1; j >= 0; --j)
//         {
//             if (A[j] > A[i])
//                 dp2[j] = max(dp2[j], 1 + dp2[i]);
//         }
//     }

//     int ans = 0;

//     for (int i = 0; i < n; ++i)
//         ans = max(ans, dp1[i] + dp2[i]);
//     return ans;
// }

// class Solution
// {
// public:
//     void dfs(vector<vector<int>> &image, int row, int col, int oc, int nc)
//     {
//         int n = image.size(), m = image[0].size();
//         if (row < 0 || row >= n || col < 0 || col >= m || image[row][col] != oc)
//             return;

//         image[row][col] = nc;

//         dfs(image, row - 1, col, oc, nc);
//         dfs(image, row + 1, col, oc, nc);
//         dfs(image, row, col - 1, oc, nc);
//         dfs(image, row, col + 1, oc, nc);
//     }

//     vector<vector<int>> floodFill(vector<vector<int>> &image, int sr, int sc,
//                                   int newColor)
//     {
//         // Code here
//         int oc = image[sr][sc];
//         int n = image.size(), m = image[0].size();

//         dfs(image, sr, sc, oc, newColor);
//         return image;
//     }
// };

// class Solution
// {
// public:
//     int countPairs(vector<int> &arr, int target)
//     {
//         unordered_map<int, int> hash;
//         int n = arr.size();

//         for (int i = 0; i < n; ++i)
//             hash[arr[i]]++;
//         int ans = 0;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {
//             if (hash.find(target - it->first) != hash.end())
//             {
//                 if (it->first == target - it->first)
//                 {
//                     ans += (it->second) * (it->second - 1) / 2;
//                 }
//                 else
//                     ans += it->second * hash[target - it->first];
//             }
//         }

//         return ans;
//     }
// };

// string shortestSupersequence(string a, string b)
// {
//     int n = a.size(), m = b.size();
//     vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
//     string ans = "";

//     cal(dp, n, m, a, b);
//     int i = n, j = m;
//     while (i > 0 && j > 0)
//     {
//         if (a[i - 1] == b[j - 1])
//         {
//             ans += a[i - 1];
//             i--;
//             j--;
//         }
//         else
//         {
//             if (dp[i - 1][j] > dp[i][j - 1])
//             {
//                 ans += a[i - 1];
//                 i--;
//             }
//             else
//             {
//                 ans += b[j - 1];
//                 j--;
//             }
//         }
//     }

//     while (i > 0)
//     {
//         ans += a[i - 1];
//         i--;
//     }
//     while (j > 0)
//     {
//         ans += b[j - 1];
//         j--;
//     }

//     reverse(ans.begin(), ans.end());
//     return ans;
// }

// int solve(int A)
// {
//     if (A == 0)
//         return 1;
//     if (A == 1)
//         return 3;
//     int MOD = (int)1e9 + 7;
//     long long ans = ((A) % MOD * ((int)pow(2, A - 1) - 1) % MOD + 3) % MOD;
//     return (int)ans;
// }

// long solve(int A, int B)
// {

//     int idx = 0;

//     while (idx < B)
//     {
//         if (A == 1)
//         {
//             idx++;
//             break;
//         }
//         else if (A % 2 == 0)
//             A /= 2;
//         else
//             A * 3 + 1;
//         idx++;
//     }
//     if (idx == B)
//         return A;

//     int a = (B - idx) % 3;
//     if (a % 3 == 0)
//         return 1;
//     else if (a % 3 == 1)
//         return 4;
//     return 2;
// }

// // User function template for C++
// class Solution
// {
// public:
//     string addBinary(string &s1, string &s2)
//     {
//         // your code here
//         string ans = 0;
//         int carry = 0;
//         int r1 = s1.size() - 1, r2 = s2.size() - 1;

//         while (r1 >= 0 || r2 >= 0)
//         {
//             int temp = 0;
//             if (r1 >= 0)
//                 temp += s1[r1] - '0';
//             if (r2 >= 0)
//                 temp += s2[r2] - '0';
//             temp += carry;

//             if (temp == 1)
//             {
//                 carry = 0;
//                 ans += '1';
//             }
//             else if (temp == 0)
//             {
//                 ans += '0';
//                 carry = 0;
//             }
//             else if (temp == 2)
//             {
//                 ans += '0';
//                 carry = 1;
//             }
//             else
//             {
//                 temp += '1';
//                 carry = 1;
//             }
//             r1--;
//             r2--;
//         }

//         reverse(ans.begin(), ans.end());
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool isvowel(char a)
//     {
//         if (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')
//             return true;
//         return false;
//     }
//     int maxFreqSum(string s)
//     {
//         vector<int> vec(26, 0);
//         int n = s.size();
//         int vow = 0, con = 0, ans = 1;
//         for (int i = 0; i < n; ++i)
//         {
//             vec[s[i] - 'a']++;
//             if (isvowel(s[i]))
//                 vow = max(vow, vec[s[i] - 'a']);
//             else
//                 con = max(con, vec[s[i] - 'a']);

//             ans = max(ans, max(con, vow));
//         }

//         return ans;
//     }
// };

// int finds(vector<int> &vec, int l, int r, int target, unordered_map<int, int> &hash)
// {
//     if (l > r)
//         return -1;
//     int mid = l + (r - l) / 2;

//     if (vec[mid] >= target)
//     {
//         if (mid == 0)
//             return hash[vec[mid]];

//         if (vec[mid - 1] < target)
//             return hash[vec[mid]];
//         else
//             return finds(vec, l, mid - 1, target, hash);
//     }

//     else
//         return finds(vec, mid + 1, r, target, hash);
// }

// vector<int> solve(vector<int> &A, vector<int> &B)
// {

//     vector<int> vec;
//     sort(A.begin(), A.end());
//     unordered_map<int, int> hash;
//     int n = A.size();
//     for (int i = 0; i < n; ++i)
//     {
//         hash[A[i]] = i;
//     }

//     for (int i = 0; i < B.size(); ++i)
//     {
//         int a = finds(A, 0, A.size() - 1, B[i], hash);
//         vec.push_back(a);
//     }
//     return vec;
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int id;
//     cin >> id;
//     int tt;
//     cin >> tt;
//     while (tt--)
//     {
//         int x1, y1, x2, y2, x3, y3;
//         cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

//         float x, y, z;
//         x = sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2));
//         y = sqrt(pow(x2 - x3, 2) + pow(y2 - y3, 2));
//         z = sqrt(pow(x1 - x3, 2) + pow(y1 - y3, 2));

//         float ang1, ang2, ang3;
//         ang1 = acos((x * x + y * y - z * z) / 2 * x * y) * 180.0 / M_PI;
//         ang2 = acos((x * x + z * z - y * y) / 2 * x * z) * 180.0 / M_PI;
//         ang3 = acos((z * z + y * y - x * x) / 2 * z * y) * 180.0 / M_PI;

//         string side = "Scalene";
//         if (x == y || y == z || y == x)
//             side = "Isosceles";
//         string angle = "Acute";
//         if (ang1 == 90 || ang2 == 90 || ang3 == 90)
//             angle = "Right";
//         if (ang1 > 90 || ang2 > 90 || ang3 > 90)
//             angle = "Obtuse";
//         if (id == 1)
//             cout << side << " triangle" << '\n';
//         else
//             cout << side << " " << angle << " triangle" << '\n';
//     }
//     return 0;
// }

// class Solution
// {
// public:
//     int dps(vector<vector<int>> &dp, int idx, vector<int> &nums, int x, int sum)
//     {

//         if (idx >= nums.size())
//             return 0;
//         if (sum < 0)
//             return 0;
//         if (dp[idx][sum] != -1)
//             return dp[idx][sum];
//         if (sum - min(nums[idx], x) == 0)
//             return dp[idx][sum] = 1;
//         int take = 0;
//         if (sum - min(nums[idx], x) > 0)
//             take = dps(dp, idx + 1, nums, x, sum - min(nums[idx], x));
//         int dtake = dps(dp, idx + 1, nums, x, sum);

//         return dp[idx][sum] = max(take, dtake);
//     }
//     vector<bool> subsequenceSumAfterCapping(vector<int> &nums, int k)
//     {
//         int n = nums.size();
//         vector<bool> vec(n);
//         for (int i = 1; i <= n; ++i)
//         {
//             vector<vector<int>> dp(n, vector<int>(k + 1, -1));
//             if (dps(dp, 0, nums, i, k) > 0)
//                 vec[i - 1] = true;
//         }

//         return vec;
//     }
// };

// class Solution
// {
// public:
//     bool isVowel(char c)
//     {
//         c = tolower(c); // convert to lowercase
//         return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
//     }

//     string cv(string &s)
//     {
//         int n = s.size();
//         string ans = "";
//         for (int i = 0; i < n; ++i)
//         {
//             if (isVowel(s[i]))
//                 ans += '*';
//             else
//                 ans += s[i];
//         }

//         return ans;
//     }

//     vector<string> spellchecker(vector<string> &wordlist, vector<string> &queries)
//     {

//         vector<string> ans;

//         unordered_map<string, int> hash;
//         unordered_map<string, string> hash2;

//         int n = wordlist.size();

//         for (int i = 0; i < n; ++i)
//         {
//             hash[wordlist[i]]++;
//             string b = wordlist[i];
//             transform(b.begin(), b.end(), b.begin(), ::tolower);
//             string a = cv(b);
//             if (hash2.find(a) == hash2.end())
//                 hash2[a] = wordlist[i];

//             if (hash2.find(b) == hash2.end())
//                 hash2[b] = wordlist[i];
//         }

//         int m = queries.size();

//         for (int i = 0; i < m; ++i)
//         {
//             if (hash.find(queries[i]) != hash.end())
//                 ans.push_back(queries[i]);
//             else
//             {
//                 string b = queries[i];
//                 transform(b.begin(), b.end(), b.begin(), ::tolower);
//                 if (hash2.find(b) != hash2.end())
//                     ans.push_back(hash2[b]);
//                 else if (hash2.find(cv(b)) != hash2.end())
//                     ans.push_back(hash2[b]);
//                 else
//                     ans.push_back("");
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int canBeTypedWords(string text, string brokenLetters)
//     {
//         int n = text.size(), words = 1;
//         vector<vector<int>> vec;
//         vector<int> temp(26, 0), te(26, 0);
//         for (int i = 0; i < n; ++i)
//         {
//             if (text[i] == ' ')
//             {
//                 vec.push_back(temp);
//                 temp = te;
//                 words++;
//             }
//             else
//                 temp[text[i] - 'a']++;
//         }
//         vec.push_back(temp);

//         int m = brokenLetters.size();

//         for (int i = 0; i < m; ++i)
//         {
//             n = vec.size();
//             if (n == 0)
//                 break;
//             for (int j = n - 1; j >= 0; --j)
//             {
//                 if (vec[j][brokenLetters[i] - 'a'] > 0)

//                     vec.erase(vec.begin() + j);
//             }
//         }
//         return (int)vec.size();
//     }
// };

// class Solution
// {
// public:
//     bool check(int a, int b)
//     {
//         if (gcd(a, b) > 1)
//             return true;
//         return false;
//     }
//     vector<int> replaceNonCoprimes(vector<int> &nums)
//     {

//         stack<int> st;
//         st.push(nums[0]);
//         int n = nums.size();
//         int first, second;
//         for (int i = 1; i < n; ++i)
//         {
//             if (!st.empty())
//             {
//                 first = st.top();
//                 second = nums[i];
//                 if (check(first, second))
//                 {

//                     st.pop();
//                     int temp = lcm(first, second);

//                     while (!st.empty() && check(st.top(), temp))
//                     {
//                         temp = lcm(st.top(), temp);
//                         st.pop();
//                     }
//                     st.push(temp);
//                 }
//             }
//             else
//                 st.push(nums[i]);
//         }

//         vector<int> vec;
//         n = st.size();
//         for (int i = 0; i < n; ++i)
//         {
//             vec.push_back(st.top());
//             st.pop();
//         }
//         return vec;
//     }
// };

// class Solution
// {
// public:
//     bool pos(vector<int> &stalls, int x, int k)
//     {
//         int n = stalls.size();
//         k--;
//         int prev = stalls[0];
//         for (int i = 1; i < n; ++i)
//         {
//             if (stalls[i] - prev >= x)
//                 k--;
//             if (k == 0)
//                 return true;
//         }

//         return false;
//     }

//     int aggressiveCows(vector<int> &stalls, int k)
//     {
//         // code here
//         sort(stalls.begin(), stalls.end());

//         int n = stalls.size();

//         int r = stalls[n - 1] - stalls[0];

//         int l = 1;

//         while (l <= r)
//         {

//             int mid = l + (r - l) / 2;

//             if (pos(stalls, mid, k))
//                 l = mid;
//             else
//                 r = mid;
//         }

//         return l;
//     }
// };

// struct MyCompare
// {
//     bool operator()(const std::pair<std::string, int> &a,
//                     const std::pair<std::string, int> &b) const
//     {

//         // 1. Primary Sort: Compare by the integer (.second) in DESCENDING order.
//         if (a.second != b.second)
//         {
//             return a.second > b.second;
//         }

//         // 2. Secondary Sort (Tie-Breaker): If integers are equal,
//         //    compare by the string (.first) in ASCENDING order.
//         return a.first < b.first;
//     }
// };

// class FoodRatings
// {
// public:
//     unordered_map<string, string> hash;
//     unordered_map<string, int> hash3;
//     map<string, set<pair<string, int>, MyCompare>> hash2;

//     vector<string> foods, cuisines;
//     vector<int> ratings;
//     // cuisine  i is the  type of cuisine the ith food is.

//     FoodRatings(vector<string> &foods, vector<string> &cuisines,
//                 vector<int> &ratings)
//     {

//         int n = foods.size();
//         this->foods = foods;
//         this->cuisines = cuisines;
//         this->ratings = ratings;
//         for (int i = 0; i < n; ++i)
//         {
//             hash3[foods[i]] = ratings[i];
//             hash[foods[i]] = cuisines[i];
//             hash2[cuisines[i]].insert({foods[i], ratings[i]});
//         }
//     }

//     void changeRating(string food, int newRating)
//     {
//         string cuisine = hash[food];
//         hash2[cuisine].erase({food, hash3[food]});
//         hash3[food] = newRating;
//         hash2[cuisine].insert({food, hash3[food]});
//     }

//     string highestRated(string cuisine)
//     {
//         return hash2[cuisine].begin()->first;
//     }
// };

// /**
//  * Your FoodRatings object will be instantiated and called as such:
//  * FoodRatings* obj = new FoodRatings(foods, cuisines, ratings);
//  * obj->changeRating(food,newRating);
//  * string param_2 = obj->highestRated(cuisine);
//  */

// /*
// #include<iostream>
// using namespace std;
// */

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int tt;
//     cin >> tt;
//     while (tt--)
//     {
//         int n, k;
//         cin >> n >> k;
//         long long ans = 0;

//         int now = 0;
//         vector<long int> wealth(n), pref(n);
//         for (int i = 0; i < n; ++i)
//             cin >> wealth[i];
//         for (int i = 0; i < n; ++i)
//             cin >> pref[i];

//         int prefer = 0;
//         long long money = 0;

//         for (int i = 0; i < n - 1; ++i)
//         {
//             if (prefer != pref[i + 1])
//             {
//                 if (wealth[i + 1] - k > -wealth[i])
//                 {
//                     prefer = pref[i + 1];
//                     money += wealth[i + 1] - k;
//                 }
//                 else
//                     money -= wealth[i + 1];
//             }
//         }

//         cout << money << '\n';
//     }
//     return 0;
// }

// class TaskManager
// {
// public:
//     struct MyCompare
//     {
//         bool operator()(const vector<int> &a,
//                         const vector<int> &b) const
//         {
//             if (a[2] == b[2])
//                 return a[1] > b[1];
//             return a[2] >
//                    b[2];
//         }
//     };
//     vector<vector<int>> tasks;
//     set<vector<int>, MyCompare> s;
//     map<int, pair<int, int>> hash;

//     TaskManager(vector<vector<int>> &tasks)
//     {
//         this->tasks = tasks;

//         int n = tasks.size();
//         for (int i = 0; i < n; ++i)
//         {
//             s.insert(tasks[i]);
//             hash[tasks[i][1]] = {tasks[i][0], tasks[i][1]};
//         }
//     }

//     void add(int userId, int taskId, int priority)
//     {
//         s.insert({userId, taskId, priority});
//     }

//     void edit(int taskId, int newPriority)
//     {

//         pair<int, int> p = hash[taskId];

//         s.erase({p.first, taskId, p.second});
//         s.insert({p.first, taskId, newPriority});
//         hash[taskId] = {p.first, newPriority};
//     }

//     void rmv(int taskId)
//     {
//         pair<int, int> p = hash[taskId];
//         s.erase({p.first, taskId, p.second});
//     }

//     int execTop()
//     {
//         if (s.empty())
//             return -1;
//         vector<int> vec = *s.begin();
//         s.erase(s.begin());
//         return vec[0];
//     }
// };

// /**
//  * Your TaskManager object will be instantiated and called as such:
//  * TaskManager* obj = new TaskManager(tasks);
//  * obj->add(userId,taskId,priority);
//  * obj->edit(taskId,newPriority);
//  * obj->rmv(taskId);
//  * int param_4 = obj->execTop();
//  */

// class Spreadsheet
// {
// public:
//     vector<vector<int>> vec;
//     Spreadsheet(int rows)
//     {
//         vec.resize(rows + 1);
//         for (int i = 0; i <= rows; ++i)
//             vec[i].resize(26, 0);
//     }

//     void setCell(string cell, int value)
//     {
//         int col = cell[0] - 'A', n = cell.size();

//         string s = cell.substr(1, n);
//         int row = stoi(s);

//         vec[row][col] = value;
//     }

//     void resetCell(string cell)
//     {
//         int col = cell[0] - 'A', n = cell.size();

//         string s = cell.substr(1, n);
//         int row = stoi(s);
//         vec[row][col] = 0;
//     }

//     int getValue(string formula)
//     {
//         string a = "", b = "";
//         int i = 1;
//         while (formula[i] != '+')
//         {
//             a += formula[i];
//         }
//         int n = formula.size();
//         while (i < n)
//             b += formula[i];
//         int first = 0, second = 0;
//         int n1 = a.size(), n2 = b.size();
//         if (isalpha(a[0]))
//         {
//             string c = a.substr(1, n1 - 1);
//             int row = stoi(c);
//             first = vec[row][a[0] - 'A'];
//         }
//         else
//             first = stoi(a);

//         if (isalpha(b[0]))
//         {
//             string c = b.substr(1, n2 - 1);
//             int row = stoi(c);
//             second = vec[row][b[0] - 'A'];
//         }
//         else
//             second = stoi(b);

//         return first + second;
//     }
// };

// /**
//  * Your Spreadsheet object will be instantiated and called as such:
//  * Spreadsheet* obj = new Spreadsheet(rows);
//  * obj->setCell(cell,value);
//  * obj->resetCell(cell);
//  * int param_3 = obj->getValue(formula);
//  */

// class Solution
// {
// public:
//     void setMatrixZeroes(vector<vector<int>> &mat)
//     {
//         int idx = 1;

//         int n = mat.size(), m = mat[0].size();
//         for (int i = 0; i < n; ++i)
//         {
//             if (mat[i][0] == 0)
//             {
//                 idx = 0;
//                 break;
//             }
//         }

//         for (int i = 0; i < m; ++i)
//         {
//             if (mat[0][i] == 0)
//             {
//                 mat[0][0] = 0;
//                 break;
//             }
//         }

//         for (int i = 1; i < n; ++i)
//         {
//             for (int j = 1; j < m; ++j)
//             {

//                 if (mat[i][j] == 0)
//                 {
//                     mat[i][0] = 0;
//                     mat[0][j] = 0;
//                 }
//             }
//         }
//         for (int i = 1; i < n; ++i)
//         {
//             for (int j = 1; j < m; ++j)
//             {

//                 if (mat[i][0] == 0 || mat[0][j] == 0)
//                     mat[i][j] = 0;
//             }
//         }
//         for (int i = 0; i < m; ++i)
//         {
//             if (mat[0][0] == 0)
//                 mat[0][i] = 0;
//         }

//         for (int i = 0; i < n; ++i)
//         {
//             if (idx == 0)
//                 mat[i][0] = 0;
//         }
//     }
// };

// class Router
// {
// public:
//     deque<vector<int>> dq;
//     unordered_map<int, deque<int>> hash;
//     map<tuple<int, int, int>, bool> hash2;
//     int sz = 0;

//     Router(int memoryLimit) { sz = memoryLimit; }

//     bool addPacket(int source, int destination, int timestamp)
//     {

//         vector<int> vec;
//         tuple<int, int, int> tp{source, destination, timestamp};
//         vec.push_back(source);
//         vec.push_back(destination);
//         vec.push_back(timestamp);

//         if (dq.size() == sz)
//         {
//             vector<int> v = dq.front();
//             if (v == vec)
//                 return false;
//             tuple<int, int, int> tp1{v[0], v[1], v[2]};
//             hash[v[1]].pop_front();
//             hash2[tp1] = false;
//             dq.pop_front();
//         }

//         if (hash2[tp] == false)
//         {
//             dq.push_back(vec);
//             hash2[tp] = true;
//             hash[destination].push_back(timestamp);
//             return true;
//         }

//         return false;
//     }

//     vector<int> forwardPacket()
//     {
//         vector<int> vec;
//         if (!dq.empty())
//         {
//             vec = dq.front();
//             tuple<int, int, int> tp{vec[0], vec[1], vec[2]};
//             dq.pop_front();
//             hash2[tp] = false;
//             hash[vec[1]].pop_front();
//         }
//         return vec;
//     }

//     int getCount(int destination, int startTime, int endTime)
//     {

//         auto it1 = lower_bound(hash[destination].begin(),
//                                hash[destination].end(), startTime);
//         auto it2 = upper_bound(hash[destination].begin(),
//                                hash[destination].end(), endTime);
//         return (int)distance(it1, it2);
//     }
// };

// /**
//  * Your Router object will be instantiated and called as such:
//  * Router* obj = new Router(memoryLimit);
//  * bool param_1 = obj->addPacket(source,destination,timestamp);
//  * vector<int> param_2 = obj->forwardPacket();
//  * int param_3 = obj->getCount(destination,startTime,endTime);
//  */

// class Solution
// {
// public:
//     void check(vector<int> &vec, vector<int> &nums, int &mini, int count,
//                int &n)
//     {
//         if (count > mini)
//             return;
//         if (vec == nums)
//         {
//             mini = min(mini, count);
//             return;
//         }

//         // window size 1
//         for (int i = 0; i < n; ++i)
//         {
//             int a = vec[i];
//             vec.erase(vec.begin() + i);
//             for (int j = 0; j < n; ++j)
//             {
//                 if (j != i)
//                 {
//                     vec.insert(vec.begin() + j, a);
//                     check(vec, nums, mini, count + 1, n);
//                     vec.erase(vec.begin() + j);
//                 }
//             }
//             vec.insert(nums.begin() + i, a);
//         }
//         // window size 2
//         if (n >= 2)
//             return;
//         for (int i = 0; i < n - 1; ++i)
//         {
//             auto start = vec.begin() + i;
//             auto end = vec.begin() + i + 2;
//             vector<int> temp(start, end);
//             vec.erase(start, end);
//             for (int j = 0; j < n - 1; ++j)
//             {
//                 if (j != i)
//                 {
//                     vec.insert(vec.begin() + j, temp.begin(), temp.end());
//                     check(vec, nums, mini, count + 1, n);
//                     vec.erase(vec.begin() + j, vec.begin() + j + 2);
//                 }
//             }
//             vec.insert(vec.begin() + i, temp.begin(), temp.end());
//         }
//         // window size 3
//         if (n >= 3)
//             return;
//         for (int i = 0; i < n - 2; ++i)
//         {
//             auto start = vec.begin() + i;
//             auto end = vec.begin() + i + 3;
//             vector<int> temp(start, end);
//             vec.erase(start, end);
//             for (int j = 0; j < n - 2; ++j)
//             {
//                 if (j != i)
//                 {
//                     vec.insert(vec.begin() + j, temp.begin(), temp.end());
//                     check(vec, nums, mini, count + 1, n);
//                     vec.erase(vec.begin() + j, vec.begin() + j + 3);
//                 }
//             }
//             vec.insert(vec.begin() + i, temp.begin(), temp.end());
//         }
//         // window size 4
//         if (n >= 4)
//             return;
//         for (int i = 0; i < n - 3; ++i)
//         {
//             auto start = vec.begin() + i;
//             auto end = vec.begin() + i + 3;
//             vector<int> temp(start, end);
//             vec.erase(start, end);
//             for (int j = 0; j < n - 3; ++j)
//             {
//                 if (j != i)
//                 {
//                     vec.insert(vec.begin() + j, temp.begin(), temp.end());
//                     check(vec, nums, mini, count + 1, n);
//                     vec.erase(vec.begin() + j, vec.begin() + j + 3);
//                 }
//             }
//             vec.insert(vec.begin() + i, temp.begin(), temp.end());
//         }
//         // window size 5
//         if (n >= 5)
//             return;
//         for (int i = 0; i < n - 4; ++i)
//         {
//             auto start = vec.begin() + i;
//             auto end = vec.begin() + i + 4;
//             vector<int> temp(start, end);
//             vec.erase(start, end);
//             for (int j = 0; j < n - 4; ++j)
//             {
//                 if (j != i)
//                 {
//                     vec.insert(vec.begin() + j, temp.begin(), temp.end());
//                     check(vec, nums, mini, count + 1, n);
//                     vec.erase(vec.begin() + j, vec.begin() + j + 4);
//                 }
//             }
//             vec.insert(vec.begin() + i, temp.begin(), temp.end());
//         }
//     }

//     int minSplitMerge(vector<int> &nums1, vector<int> &nums2)
//     {
//         int mini = INT_MAX;
//         int count = 0;
//         int n = nums1.size();
//         check(nums1, nums2, mini, count, n);

//         return mini;
//     }
// };

// class MovieRentingSystem
// {
// public:
//     map<int, set<pair<int, int>>> hash;
//     map<pair<int, int>, int> hash1;
//     set<tuple<int, int, int>> rented;

//     MovieRentingSystem(int n, vector<vector<int>> &entries)
//     {

//         for (int i = 0; i < n; ++i)
//         {
//             hash[entries[i][1]].insert({entries[i][2], entries[i][0]});
//             hash1[{entries[i][0], entries[i][1]}] = entries[i][2];
//         }
//     }

//     vector<int> search(int movie)
//     {
//         vector<int> vec;
//         set<pair<int, int>> s = hash[movie];
//         int count = 0;
//         for (auto it = s.begin(); it != s.end() && count < 5; ++it, ++count)
//         {
//             vec.push_back(it->second);
//         }

//         return vec;
//     }

//     void rent(int shop, int movie)
//     {

//         int price = hash1[{shop, movie}];
//         hash[movie].erase({price, shop});
//         rented.insert({price, shop, movie});
//     }

//     void drop(int shop, int movie)
//     {
//         int price = hash1[{shop, movie}];
//         rented.erase({price, shop, movie});

//         hash[movie].insert({price, shop});
//     }

//     vector<vector<int>> report()
//     {
//         vector<vector<int>> ans;
//         auto it = rented.begin();
//         int count = 0;
//         while (count < 5 && it != rented.end())
//         {
//             auto [price, shop, movie] = *it;
//             vector<int> temp(2);
//             temp[0] = shop;
//             temp[1] = movie;
//             ans.push_back(temp);
//             ++it;
//         }
//         return ans;
//     };
// };

// /**
//  * Your MovieRentingSystem object will be instantiated and called as such:
//  * MovieRentingSystem* obj = new MovieRentingSystem(n, entries);
//  * vector<int> param_1 = obj->search(movie);
//  * obj->rent(shop,movie);
//  * obj->drop(shop,movie);
//  * vector<vector<int>> param_4 = obj->report();
//  */

// class Solution
// {
// public:
//     bool dfs(vector<int> &vis, vector<vector<int>> &adj, int node, int parent)
//     {

//         int n = adj[node].size();

//         for (int i = 0; i < n; ++i)
//         {
//             if (vis[adj[node][i]] != -1 && vis[adj[node][i]] != parent)
//                 return true;
//             else
//             {
//                 if (vis[adj[node][i]] == -1)
//                 {
//                     vis[adj[node][i]] = node;
//                     return dfs(vis, adj, adj[node][i], node);
//                 }
//             }
//         }
//         return false;
//     }

//     bool isCycle(int V, vector<vector<int>> &edges)
//     {
//         // Code here
//         vector<vector<int>> adj(V);
//         vector<int> vis(V, -1);

//         int n = edges.size();

//         for (int i = 0; i < n; ++i)
//         {
//             adj[edges[i][0]].push_back(adj[i][1]);
//             adj[edges[i][1]].push_back(adj[i][0]);
//         }
//         for (int i = 0; i < V; ++i)
//         {
//             if (dfs(vis, adj, i, -1))
//                 return true;
//         }
//         return false;
//     }
// };

// class Solution
// {
// public:
//     string fractionToDecimal(int numerator, int denominator)
//     {
//         string ans = "";

//         bool point = false;
//         int num = numerator;
//         int den = denominator;
//         ans += to_string(num / den);
//         num = num % den;
//         if (num == 0)
//             return ans;
//         else
//             ans += '.';
//         num *= 10;
//         map<pair<int, int>, bool> hash;
//         int repeating = INT_MAX;
//         while (num > 0)
//         {
//             if (hash.find({num / den, num % den}) != hash.end())
//             {
//                 repeating = num / den;
//                 break;
//             }
//             ans += to_string(num / den);
//             hash[{num / den, num % den}] = true;
//             num = num % den;
//             num *= 10;
//         }

//         if (repeating != INT_MAX)
//         {
//             int l = 0;
//             while (ans[l] != '.')
//                 l++;

//             l++;
//             while (l < ans.size())
//             {
//                 if (ans[l] == repeating + '0')
//                     break;
//                 l++;
//             }
//             ans.insert(l, 1, '(');
//             ans += ')';
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int sum(vector<vector<int>> &dp, vector<vector<int>> &triangles, int row, int col)
//     {
//         int n = triangles.size();
//         if (row >= triangles.size())
//             return 0;
//         if (dp[row][col] != -1)
//             return dp[row][col];

//         return dp[row][col] = triangles[row][col] +
//                               min(sum(dp, triangles, row + 1, col + 1),
//                                   sum(dp, triangles, row + 1, col));
//     }
//     int minimumTotal(vector<vector<int>> &triangle)
//     {
//         int n = triangle.size();
//         int m = triangle[n - 1].size();
//         vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));

//         return sum(dp, triangle, 0, 0);
//     }
// };

// class Solution
// {
// public:
//     int triangleNumber(vector<int> &nums)
//     {
//         sort(nums.begin(), nums.end());
//         int n = nums.size();
//         if (n <= 2)
//             return 0;
//         int l = 0, r = 1;
//         // we'll use upperbound
//         int ans = 0;
//         while (l < n && r < n)
//         {

//             int find = nums[l] + nums[r] - 1;
//             auto it = upper_bound(nums.begin(), nums.end(), find);
//             if (it == nums.end())
//             {

//                 if (nums[n - 1] <= find)
//                     ans += max(0, n - 1 - r);
//                 l++;
//                 r = l + 1;
//             }
//             else
//             {
//                 ans += it - nums.begin() - r - 1;
//                 r++;
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     vector<vector<int>> insertInterval(vector<vector<int>> &intervals,
//                                        vector<int> &newInterval)
//     {
//         // code here
//         vector<vector<int>> vec;

//         int lower = INT_MAX;
//         int upper = INT_MIN;
//         bool wait = false;

//         int n = intervals.size();

//         for (int i = 0; i < n; ++i)
//         {

//             if (intervals[i][0] <= newInterval[0] && intervals[i][1] >= newInterval[0])
//             {
//                 lower = intervals[i][0];
//                 wait = true;
//             }
//             if (wait)
//             {
//                 if (intervals[i][0] <= newInterval[1] && intervals[i][1] >= newInterval[1])
//                 {
//                     upper = intervals[i][1];
//                     wait = false;
//                     vector<int> temp(2);
//                     temp[0] = lower;
//                     temp[1] = upper;
//                     vec.push_back(temp);
//                 }
//             }
//             else
//                 vec.push_back(intervals[i]);
//         }
//         vector<int> temp(2);
//         temp[0] = lower;
//         temp[1] = upper;
//         if (wait)
//         {
//             vec.push_back(temp);
//         }
//         else
//         {
//             if (lower >= intervals[n - 1][1])
//             {
//                 vec.push_back(newInterval);
//             }
//         }

//         return vec;
//     }
// };

// class Solution
// {
// public:
//     double largestTriangleArea(vector<vector<int>> &points)
//     {
//         double ans = 0;

//         int n = points.size();

//         for (int i = 0; i < n; ++i)
//         {
//             double x1 = points[i][0];
//             double y1 = points[i][1];
//             for (int j = i + 1; j < n; ++j)
//             {
//                 double x2 = points[j][0];
//                 double y2 = points[j][1];
//                 double side1 = sqrt(pow(2, x1 - x2) + pow(2, y1 - y2));

//                 for (int k = j + 1; k < n; k++)
//                 {
//                     double x3 = points[k][0];
//                     double y3 = points[k][1];
//                     double side2 = sqrt(pow(2, x1 - x3) + pow(2, y1 - y3));
//                     double side3 = sqrt(pow(2, x2 - x3) + pow(2, y2 - y3));

//                     double s = 0.5 * (side1 + side2 + side3);
//                     double area = s * (s - side1) * (s - side2) * (s - side3);
//                     ans = max(ans, area);
//                 }
//             }
//         }
//         return sqrt(ans);
//     }
// };

// class Solution
// {
// public:
//     int total(vector<vector<int>> &dp, vector<int> &values, int start, int end)
//     {
//         int front_vertex = start + 1;
//         if (end - start < 3)
//             return dp[start][end] = 0;
//         int mini = INT_MAX;
//         for (int i = start + 1; i < end; ++i)
//         {
//             int temp = values[start] * values[front_vertex] * values[i] + total(dp, values, start, i) + total(dp, values, i, end);

//             mini = min(mini, temp);
//         }
//         return dp[start][end] = mini;
//     }

//     int minScoreTriangulation(vector<int> &values)
//     {
//         int n = values.size();
//         vector<vector<int>> dp(n, vector<int>(n, -1));

//         return total(dp, values, 0, n - 1);
//     }
// };

// class Solution
// {
// public:
//     int triangularSum(vector<int> &nums)
//     {
//         int n = nums.size();

//         for (int i = 0; i < n; ++i)
//         {

//             for (int j = n - 1; j > i; --j)
//             {
//                 nums[j] = (nums[j] + nums[j - 1]) % 10;
//             }
//         }

//         return nums[n - 1];
//     }
// };

// class Solution
// {
// public:
//     int makeTheIntegerZero(int num1, int num2)
//     {
//         int i = 1;
//         int k = 0;
//         while (true)
//         {

//             long long temp = num1 - i * num2;
//             if (temp <= 0)
//                 return -1;
//             if (pow(2, k) >= temp)
//                 return k;

//             k++;
//         }

//         return -1;
//     }
// };

// class Solution
// {
// public:
//     int peopleAwareOfSecret(int n, int delay, int forget)
//     {
//         deque<pair<int, int>> know, share;
//         share.emplace_back(1, 1);
//         pair<int, int> p;
//         long long know_cnt = 1, share_cnt = 0;
//         long long mod = 1e9 + 7;
//         for (int i = 2; i <= n; ++i)
//         {

//             if (!know.empty() && know.front().first == i - delay)
//             {
//                 know_cnt -= know.front().second;
//                 share_cnt = (share_cnt + know.front().second) % mod;
//                 know_cnt = (know_cnt + share_cnt) % mod;
//                 know.pop_front();
//                 share.emplace_back(i, share_cnt);
//                 know.emplace_back(i, know_cnt);
//             }

//             if (!share.empty() && share.front().first == i - forget)
//             {

//                 share_cnt -= share.front().second;
//                 share.pop_front();
//             }
//         }
//         return (know_cnt + share_cnt) % mod;
//     }
// };

// int sum(vector<vector<int>> &dp, vector<vector<int>> &triangle, int row, int col)
// {
//     int n = triangle.size();
//     int m = triangle[col].size();
//     if (row >= n - 1)
//         return 0;
//     if (dp[row][col] != INT_MIN)
//         return dp[row][col];
//     return dp[row][col] = triangle[row][col] + min(sum(dp, triangle, row + 1, col), sum(dp, triangle, row + 1, col + 1));
// }

// int minimumPathSum(vector<vector<int>> &triangle, int n)
// {
//     vector<vector<int>> dp(n + 1, vector<int>(n + 1, INT_MIN));

//     return sum(dp, triangle, 0, 0);
// }

// class Solution
// {
// public:
//     bool check(vector<vector<int>> &visited, vector<vector<char>> &mat, int idx, string &word, int row, int col)
//     {
//         int n = mat.size(), m = mat[0].size();
//         if (idx >= word.size())
//             return true;

//         if (row >= n || col >= m || visited[row][col] == true)
//             return false;

//         visited[row][col] = true;
//         if (mat[row][col] == word[idx])
//         {

//             bool one = check(visited, mat, idx + 1, word, row + 1, col);
//             bool two = check(visited, mat, idx + 1, word, row - 1, col);
//             bool three = check(visited, mat, idx + 1, word, row, col + 1);
//             bool four = check(visited, mat, idx + 1, word, row, col - 1);

//             if (one || two || three || four)
//                 return true;
//         }

//         visited[row][col] = false;
//         return false;
//     }

//     bool isWordExist(vector<vector<char>> &mat, string &word)
//     {
//         // Code here
//         int n = mat.size(), m = mat[0].size();
//         vector<vector<int>> visited(n, vector<int>(m, false));
//         for (int i = 0; i < n; ++i)
//         {
//             for (int j = 0; j < m; ++j)
//             {
//                 if (word[0] == mat[i][j])
//                 {
//                     bool found = false;
//                     found = check(visited, mat, 0, word, i, j);
//                     if (found)
//                         return true;
//                 }
//             }
//             return false;
//         }
//     }
// };

// class Solution
// {
// public:
//     int trap(vector<int> &height)
//     {
//         int n = height.size();
//         vector<int> lmax(n, 0), rmax(n, 0);
//         int lm = height[0];
//         for (int i = 1; i < n; ++i)
//         {
//             lmax[i] = lm;
//             lm = max(lm, height[i]);
//         }
//         int rm = height[n - 1];
//         for (int i = n - 2; i >= 0; --i)
//         {
//             rmax[i] = rm;
//             rm = max(rm, height[i]);
//         }
//         int ans = 0;

//         for (int i = 1; i < n - 1; ++i)
//         {
//             if (height[i] <= lmax[i] && height[i] <= rmax[i])
//                 ans += max(0, min(lmax[i], rmax[i]) - height[i]);
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     string removeSubstring(string s, int k)
//     {
//         stack<char> st;

//         int temp1 = 0, temp2 = 0;

//         int n = s.size();
//         bool build = false;

//         for (int i = 0; i < n; ++i)
//         {
//             if (build)
//                 temp1 = 0;

//             build = false;
//             if (s[i] == '(')
//             {
//                 temp1++;
//                 st.push('(');
//             }
//             else
//             {
//                 build = true;
//                 temp2++;
//             }
//             if (temp2 > temp1)
//             {
//                 st.push(')');
//                 temp2--;
//             }

//             if (temp1 >= k && temp2 >= k)
//             {
//                 int t = k;
//                 while (t > 0)
//                 {
//                     st.pop();
//                     t--;
//                     temp1--;
//                     temp2--;
//                 }
//             }
//         }

//         string ans = "";
//         if (temp1 >= k && temp2 >= k)
//         {
//             int t = k;
//             while (t > 0)
//             {
//                 st.pop();
//                 t--;
//                 temp1--;
//             }
//         }
//         while (!st.empty())
//         {

//             ans += st.top();
//             st.pop();
//         }

//         int l = 0, r = ans.size() - 1;
//         while (l < r)
//         {
//             swap(ans[l], ans[r]);
//             l++;
//             r--;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     void dfs(vector<vector<int>> &heights, vector<vector<bool>> &visited, int row, int col)
//     {
//         int n = heights.size(), m = heights[0].size();
//         if (row < 0 || col < 0 || row >= n || col >= m || visited[row][col] == true)
//             return;

//         visited[row][col] = true;

//         int h = heights[row][col];

//         if (row >= 1 && heights[row - 1][col] >= h)
//             dfs(heights, visited, row - 1, col);
//         if (col = 1 && heights[row][col - 1] >= h)
//             dfs(heights, visited, row, col - 1);
//         if (row + 1 < n && heights[row + 1][col] >= h)
//             dfs(heights, visited, row + 1, col);
//         if (col + 1 < m && heights[row][col + 1] >= h)
//             dfs(heights, visited, row, col + 1);
//     }

//     vector<vector<int>> pacificAtlantic(vector<vector<int>> &heights)
//     {
//         int n = heights.size();

//         int m = heights[0].size();

//         vector<vector<bool>> visited(n, vector<bool>(m, false)), visited2(n, vector<bool>(m, false));

//         for (int i = 0; i < n; ++i)
//         {
//             dfs(heights, visited, i, 0);
//             dfs(heights, visited2, i, m - 1);
//         }
//         for (int i = 0; i < m; ++i)
//         {
//             dfs(heights, visited, 0, i);
//             dfs(heights, visited2, n - 1, i);
//         }

//         vector<vector<int>> ans;
//         vector<int> temp(2);

//         for (int i = 0; i < n; ++i)
//         {
//             for (int j = 0; j < n; ++j)
//             {
//                 if (visited[i][j] && visited2[i][j])
//                 {
//                     temp[0] = i;
//                     temp[1] = j;
//                     ans.push_back(temp);
//                 }
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int swimInWater(vector<vector<int>> &grid)
//     {
//         int time = grid[0][0];
//         int n = grid.size();

//         std::priority_queue<
//             std::tuple<int, int, int>,
//             std::vector<std::tuple<int, int, int>>,
//             std::greater<std::tuple<int, int, int>>>
//             pq;

//         vector<vector<int>> vec(50, vector<int>(50, INT_MAX));
//         vec[0][0] = time;
//         pq.push({time, 0, 0});
//         tuple<int, int, int> t;
//         while (!pq.empty())
//         {
//             auto [ct, row, col] = pq.top();
//             pq.pop();
//             if (row + 1 < n)
//             {
//                 int nt;
//                 if (ct < grid[row + 1][col])
//                     nt = grid[row + 1][col];
//                 else
//                     nt = ct;
//                 if (vec[row + 1][col] > ct)
//                 {
//                     vec[row + 1][col] = nt;
//                     pq.push({ct, row + 1, col});
//                 }
//             }
//             if (col - 1 >= 0)
//             {
//                 int nt;
//                 if (ct < grid[row][col - 1])
//                     nt = grid[row][col - 1];
//                 else
//                     nt = ct;
//                 if (vec[row][col - 1] > ct)
//                 {
//                     vec[row][col - 1] = nt;
//                     pq.push({ct, row, col - 1});
//                 }
//             }
//             if (col + 1 < n)
//             {
//                 int nt;
//                 if (ct < grid[row][col + 1])
//                     nt = grid[row][col + 1];
//                 else
//                     nt = ct;
//                 if (vec[row][col + 1] > ct)
//                 {
//                     vec[row][col + 1] = nt;
//                     pq.push({ct, row, col + 1});
//                 }
//             }
//         }

//         return vec[n - 1][n - 1];

//         // {grid value, time};
//     }
// };

// class Solution
// {
// public:
//     vector<int> avoidFlood(vector<int> &rains)
//     {
//         set<int> s;
//         int n = rains.size();
//         unordered_map<int, int> hash;

//         vector<int> ans(n, -1);
//         int count = 0;
//         for (int i = 0; i < n; ++i)
//         {

//             if (rains[i] == 0)
//                 s.insert(i);
//             else
//             {
//                 if (hash.find(rains[i]) != hash.end())
//                 {
//                     auto it = s.lower_bound(hash[i]);
//                     if (it == s.end())
//                         return {};
//                     else
//                     {
//                         ans[*it] = hash[i];
//                         s.erase(it);
//                     }
//                 }
//             }

//             hash[rains[i]] = i;
//         }

//         while (!s.empty())
//         {
//             ans[*s.begin()] = rains[0];
//             s.erase(s.begin());
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     vector<int> successfulPairs(vector<int> &spells, vector<int> &potions, long long success)
//     {
//         int n = spells.size(), m = potions.size();
//         vector<int> ans(n, 0);
//         sort(potions.begin(), potions.end());
//         for (int i = 0; i < n; ++i)
//         {

//             long long temp1 = spells[i];

//             for (int j = 0; j < m; ++j)
//             {
//                 auto it = lower_bound(potions.begin(), potions.end(), success / temp1);
//                 ans[i] = it - potions.end();
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     long long minTime(vector<int> &skill, vector<int> &mana)
//     {
//         int n = skill.size(), m = mana.size();
//         vector<long long> f(n + 1, 0);
//         long long now = f[0];

//         for (int j = 0; j < m; ++j)
//         {
//             long long x = mana[j];
//             for (int i = 1; i < n; ++i)
//             {
//                 now = max(now, skill[i - 1] * x, f[i]);
//             }
//             f[n - 1] = now + skill[n - 1] * x;

//             for (int i = n - 2; i >= 0; --i)
//             {
//                 f[i] = f[i + 1] - skill[i + 1] * x;
//             }
//         }

//         return f[n - 1];
//     }
// };

// class Solution
// {
// public:
//     int maximumEnergy(vector<int> &energy, int k)
//     {

//         vector<int> pref(k, 0), ans(k, INT_MIN);
//         int n = energy.size();

//         for (int i = 0; i < n; ++i)
//         {
//             pref[i % k] += energy[i];
//         }

//         for (int i = 0; i < n; ++i)
//         {
//             ans[i % k] = max(ans[i % k], pref[i % k]);
//             pref[i % k] -= energy[i];
//             ans[i % k] = max(ans[i % k], pref[i % k]);
//         }

//         int ansr = INT_MIN;

//         for (int i = 0; i < k; ++i)
//             ansr = max(ansr, ans[i]);

//         return ansr;
//     }
// };

// // User Function Template
// class Solution
// {
// public:
//     vector<int> dijkstra(int V, vector<vector<int>> &edges, int src)
//     {
//         // Code here
//         vector<vector<pair<int, int>>> adj(V);
//         int n = edges.size();
//         for (int i = 0; i < n; ++i)
//         {
//             int node1 = edges[i][0];
//             int node2 = edges[i][1];
//             int wt = edges[i][2];

//             adj[node1].push_back({wt, node2});
//             adj[node2].push_back({wt, node1});
//         }

//         priority_queue<pair<int, int>> pq;
//         vector<int> dist(V, 1e9);
//         dist[src] = 0;
//         pq.push({src, 0});

//         while (!pq.empty())
//         {

//             int weight = pq.top().first;
//             int node = pq.top().second;
//             int sz = adj[node].size();
//             for (int i = 0; i < sz; ++i)
//             {
//                 int d = adj[node][i].first;
//                 int node3 = adj[node][i].second;

//                 if (weight + d < dist[node3])
//                 {
//                     dist[node3] = weight + d;
//                     pq.push({dist[node3], node3});
//                 }
//             }
//         }

//         return dist;
//     }
// };

// class Solution
// {

// public:
//     long long dam(vector<vector<long long>> &dp, vector<int> &power, int idx, int skip, unordered_map<int, int> &hash)
//     {
//         if (idx < 0)
//             return 0;
//         if (dp[idx][skip] != -1)
//             return dp[idx][skip];
//         int temp = 0;
//         int id = idx;
//         while (id >= 1 && (power[id - 1] == power[id] - 1 || power[id - 1] == power[id] - 2))
//         {

//             temp++;
//             id--;
//         }
//         long long take = power[idx] * hash[power[idx]] + dam(dp, power, idx - temp - 1, temp, hash);
//         long long dtake = dam(dp, power, idx - 1, 0, hash);

//         return dp[idx][skip] = max(take, dtake);
//     }

//     long long maximumTotalDamage(vector<int> &power)
//     {
//         vector<int> vec;
//         sort(power.begin(), power.end());
//         int n = power.size();
//         vec.push_back(power[0]);
//         unordered_map<int, int> hash;

//         for (int i = 0; i < n; ++i)
//             hash[power[i]]++;

//         for (int i = 1; i < n; ++i)
//             if (power[i] != power[i - 1])
//                 vec.push_back(power[i]);

//         int m = vec.size() - 1;

//         vector<vector<long long>> dp(n + 1, vector<long long>(4, -1));

//         return dam(dp, vec, n - 1, 0, hash);
//     }
// };

// class Solution
// {
// public:
//     vector<string> removeAnagrams(vector<string> &words)
//     {
//         vector<string> ans;

//         int n = words.size();
//         unordered_map<string, vector<int>> hash;
//         for (int i = 0; i < n; ++i)
//         {
//             vector<int> vec;
//             int m = words[i].size();

//             for (int j = 0; j < m; ++j)
//                 vec[words[i][j] - 'a']++;

//             hash[words[i]] = vec;
//         }

//         stack<int> st;

//         for (int i = 0; i < n; ++i)
//         {
//             if (!st.empty())
//             {
//                 if (hash[words[st.top()]] != hash[words[i]])
//                 {
//                     ans.push_back(words[i]);
//                     st.push(i);
//                 }
//             }
//             else
//             {
//                 ans.push_back(words[i]);
//                 st.push(i);
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool hasIncreasingSubarrays(vector<int> &nums, int k)
//     {
//         int n = nums.size();

//         int l = 0, r = 1;
//         int temp = 1;
//         bool nomid = true;
//         while (l < n && r < n)
//         {

//             if (nums[l] < nums[r])
//             {
//                 temp++;
//                 temp = k + 1;
//                 nomid = true;
//             }
//             else
//             {
//                 if (temp == k)
//                 {
//                     temp++;
//                     nomid = false;
//                 }
//                 else
//                 {
//                     if (nomid)
//                         l = l - k + 1;
//                     temp = 1;
//                 }
//             }
//             l++;
//             r++;
//             if (temp == 2 * k)
//                 return true;
//         }

//         return false;
//     }
// };

// class Solution
// {
// public:
//     int maxIncreasingSubarrays(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<int> pref(n, 1), suf(n, 1);

//         int temp = 1, temp2 = 1;
//         for (int i = 1; i < n; ++i)
//         {

//             if (nums[i - 1] < nums[i])
//                 temp++;
//             else
//                 temp = 1;

//             if (nums[n - i] > nums[n - i - 1])
//                 temp2++;
//             else
//                 temp2 = 1;
//             suf[n - i] = temp2;

//             pref[i] = temp;
//         }
//         int ans = 1;
//         for (int i = 0; i < n - 1; ++i)
//         {
//             ans = max(ans, min(suf[i + 1], pref[i]));
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int findSmallestInteger(vector<int> &nums, int value)
//     {
//         int n = nums.size();

//         vector<int> hash(value, 0);

//         for (int i = 0; i < n; ++i)
//         {
//             if (nums[i] < 0)
//             {
//                 int temp = nums[i] % value;
//                 temp += value;
//                 hash[temp % value]++;
//             }
//             else
//                 hash[abs(nums[i]) % value]++;
//         }

//         int count = INT_MAX;
//         int num = 0;

//         for (int i = 0; i < value; ++i)
//         {
//             if (hash[i] < count)
//             {
//                 count = hash[i];
//                 num = i;
//             }
//         }
//         return value * count + num;
//     }
// };

// class Solution
// {
// public:
//     bool dfs(vector<bool> &vis, vector<vector<int>> &adj, int p)
//     {

//         int sz = adj[p].size();

//         for (int i = 0; i < sz; ++i)
//         {
//             if (vis[adj[p][i]])
//             {
//                 if (adj[p][i] != p)
//                     return true;
//             }
//             vis[adj[p][i]] = true;

//             if (dfs(vis, adj, adj[p][i]))
//                 return true;
//         }

//         return false;
//     }
//     bool isCycle(int V, vector<vector<int>> &edges)
//     {
//         vector<bool> vis(V, false);

//         vector<vector<int>> adj(V);

//         int n = edges.size();

//         for (int i = 0; i < n; ++i)
//         {

//             int n1 = edges[i][0], n2 = edges[i][1];

//             adj[n1].push_back(n2);
//             adj[n2].push_back(n1);
//         }

//         for (int i = 0; i < V; ++i)
//         {
//             if (vis[i] == false)
//             {
//                 if (dfs(vis, adj, -1))
//                     return true;
//             }
//         }

//         return false;
//     }
// };

// #include <iostream>
// #include <vector>
// #include <algorithm>
// #include <iterator>
// using namespace std;

// int main()
// {
//     // YOUR CODE GOES HERE
//     // Please take input and print output to standard input/output (stdin/stdout)
//     // E.g. 'cin' for input & 'cout' for output
//     int n;
//     cin >> n;
//     vector<int> vec(n);
//     for (int i = 0; i < n; ++i)
//         cin >> vec[i];

//     int q;
//     cin >> q;
//     for (int i = 0; i < q; ++i)
//     {
//         int x;
//         cin >> x;
//         auto it = lower_bound(vec.begin(), vec.end(), x);
//         if (it == vec.end() || *it != x)
//         {
//             cout << distance(upper_bound(vec.begin(), vec.end(), x), vec.begin()) << '\n';
//         }
//         else
//             cout << distance(it, vec.begin()) << '\n';
//     }

//     return 0;
// }

// class Solution
// {
// public:
//     int maxDistinctElements(vector<int> &nums, int k)
//     {
//         int sm = nums[0] - k;
//         sort(nums.begin(), nums.end());

//         int n = nums.size();
//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             if (abs(nums[i] - sm) <= k || nums[i] - k >= sm)
//             {
//                 ans++;
//                 sm = nums[i] - min((nums[i] - sm), nums[i] - k);
//                 sm++;
//             }
//         }
//         return ans;
//     }
// };

// void sortTuples(vector<vector<int>> &arr)
// {
//     // Write your code here

//     sort(arr.begin(), arr.end(), [](vector<int> &a, vector<int> &b)
//          {
//              int n = a.size();
//              if (a[n - 1] <= b[n - 1])
//                  return true;

//              return false; });
// }

// class Solution
// {
// public:
//     string rt(string &s, int b)
//     {

//         string t = "";
//         int n = s.size();
//         for (int i = b; i < n; ++i)
//             t += s[i];
//         for (int i = 0; i < b; ++i)
//             t += s[i];
//         return t;
//     }

//     void add(string &s, int a)
//     {

//         int n = s.size();

//         for (int i = 0; i < n; ++i)
//         {
//             if (i & 1)
//             {
//                 int b = s[i] - '0';
//                 b = (a + b) % 10;
//                 s[i] = b + '0';
//             }
//         }
//     }

//     string bfs(string &s, int a, int b)
//     {

//         std::priority_queue<
//             std::string,
//             std::vector<std::string>,
//             std::greater<std::string>>
//             pq;

//         pq.push(s);
//         string ans = s;
//         unordered_map<string, bool> hash;
//         while (!pq.empty())
//         {
//             int n = pq.size();

//             for (int i = 0; i < n; ++i)
//             {
//                 string t = pq.top();
//                 pq.pop();
//                 if (hash[t] == true)
//                     continue;
//                 hash[t] = true;
//                 if (t < ans)
//                     ans = t;

//                 pq.push(rt(t, b));
//                 add(t, a);
//                 pq.push(t);
//             }
//         }
//         return ans;
//     }

//     string findLexSmallestString(string s, int a, int b)
//     {
//         return bfs(s, a, b);
//     }
// };

// // int Solution::solve(vector<int> &A, int B)
// // {
// //     int n = A.size();
// //     priority_queue<int> pq;
// //     for (int i = 0; i < n; ++i)
// //     {
// //         pq.push(A[i]);
// //     }
// //     int ans = 0;
// //     while (!pq.empty())
// //     {
// //         if (B == 0)
// //             break;

// //         int a = pq.top();
// //         pq.pop();
// //         ans += a;
// //         a--;
// //         pq.push(a);
// //     }

// //     return ans;
// // }

// class Solution
// {
// public:
//     int maxFrequency(vector<int> &nums, int k, int numOperations)
//     {
//         long int maxi = *max_element(nums.begin(), nums.end());

//         int n = nums.size();
//         vector<long int> vec(maxi + 1, 0);

//         for (int i = 0; i < n; ++i)
//             vec[nums[i]]++;

//         for (int i = 1; i < n; ++i)
//             vec[i] += vec[i - 1];

//         int m = vec.size();
//         long int ans = 1;
//         for (int i = 1; i < m; ++i)
//         {

//             int left = max(0, i - k - 1);
//             int right = min((long int)(i + k + 1), maxi);

//             int target = vec[i] - vec[i - 1];

//             long int temp = target + min((long int)numOperations, vec[right] - vec[left] - target);

//             ans = max(ans, temp);
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool hasSameDigits(string s)
//     {
//         string temp = s;

//         while (true)
//         {

//             string temp1 = "";

//             int n = temp.size();

//             for (int i = 1; i < n; ++i)
//             {
//                 temp1 += (temp[i - 1] - '0' + temp[i] - '0') % 10 + '0';
//             }
//             temp = temp1;
//             if (temp.size() == 2)
//                 break;
//         }

//         if (temp[0] == temp[1])
//             return true;

//         return false;
//     }
// };

// class Solution
// {
// public:
//     vector<int> com, v;

//     bool good(vector<int> v)
//     {

//         for (int i = 1; i <= 5; ++i)
//         {
//             if (v[i] != i && v[i] != 0)
//                 return false;
//         }
//         return true;
//     }

//     bool p = false;
//     void comp(vector<int> &ct, int num)
//     {

//         for (int i = 1; i <= 5; ++i)
//         {
//             if (ct[i] > i)
//                 return;
//         }
//         if (num > 0 && good(ct))
//             com.push_back(num);

//         for (int i = 1; i <= 5; ++i)
//         {
//             int temp = num * 10 + i;
//             ct[i]++;
//             comp(ct, temp);
//             ct[i]--;
//         }
//     }

//     Solution() : v(6, 0)
//     {                                     // Initialize member v here
//         vector<int> initial_counts(6, 0); // Temporary count vector for the initial call
//         comp(initial_counts, 0);          // Start the recursive generation
//     }

//     int nextBeautifulNumber(int n)
//     {
//         auto it = lower_bound(com.begin(), com.end(), n + 1);

//         return *it;
//     }
// };

// // string Solution::solve(string A)
// // {

// //     unordered_map<char, int> hash, hash2;

// //     int n = A.size();

// //     for (int i = 0; i < n; ++i)
// //         hash[A[i]]++;
// //     string ans = "";
// //     for (int i = 0; i < n; ++i)
// //     {
// //         if (hash2.find(A[i]) == hash.end())
// //         {
// //             ans += A[i];
// //             ans += hash[A[i]] + '0';
// //         }

// //         hash2[A[i]]++;
// //     }
// // }

// vector<int> dijkstra(vector<vector<int>> &vec, int vertices, int edges, int source)
// {
//     // Write your code here.
//     vector<int> dist(vertices, 1e9);
//     dist[source] = 0;

//     vector<vector<pair<int, int>>> adj(vertices);

//     int n = vec.size();

//     for (int i = 0; i < n; ++i)
//     {
//         adj[vec[i][0]].push_back({vec[i][1], vec[i][2]});
//         adj[vec[i][1]].push_back({vec[i][0], vec[i][2]});
//     }

//     std::priority_queue<
//         std::pair<int, int>,
//         std::vector<std::pair<int, int>>,
//         std::greater<std::pair<int, int>>>
//         pq;

//     n = adj[source].size();

//     for (int i = 0; i < n; ++i)
//         pq.push({adj[source][i].second, adj[source][i].first});

//     while (!pq.empty())
//     {

//         auto [dis, desti] = pq.top();
//         pq.pop();

//         int m = adj[desti].size();

//         for (int i = 0; i < m; ++i)
//         {
//             auto [dista, node] = adj[desti][i];
//             if (dis + dista < dist[node])
//             {
//                 dist[node] = dis + dista;
//                 pq.push({dist[node], node});
//             }
//         }
//     }

//     return dist;
// }

// class Solution
// {
// public:
//     string maxSumOfSquares(int num, int sum)
//     {
//         string ans = "";
//         for (int i = 1; i < num; ++i)
//         {
//             ans += min(sum, 9) + '0';
//             sum -= min(sum, 9);
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     long long minOperations(vector<int> &nums1, vector<int> &nums2)
//     {
//         long long ans = 0;
//         int temp = nums1[0];

//         int n = nums1.size();
//         int d = nums2[n];
//         for (int i = 0; i < n; ++i)
//         {
//             ans += abs(nums2[i] - nums1[i]);
//             if (abs(nums1[i] - d) < abs(temp - d))
//                 temp = nums1[i];
//         }

//         return ans + temp + 1;
//     }
// };

// class Bank
// {
// public:
//     vector<long long> balance;
//     int n;
//     Bank(vector<long long> &balance)
//     {
//         this->balance = balance;
//         n = balance.size() + 1;
//     }

//     bool transfer(int account1, int account2, long long money)
//     {
//         if (account1 > n || account1 < 1 || account2 > n || account2 < 1)
//             return false;
//         if (balance[account1 - 1] >= money)
//         {
//             balance[account1 - 1] -= money;
//             balance[account2 - 1] += money;
//             return true;
//         }
//         return false;
//     }

//     bool deposit(int account, long long money)
//     {
//         if (account > n || account < 1)
//             return false;
//         balance[account - 1] += money;
//         return true;
//     }

//     bool withdraw(int account, long long money)
//     {
//         if (account < 1 || account > n)
//             return false;

//         balance[account - 1] -= money;
//         return true;
//     }
// };

// /**
//  * Your Bank object will be instantiated and called as such:
//  * Bank* obj = new Bank(balance);
//  * bool param_1 = obj->transfer(account1,account2,money);
//  * bool param_2 = obj->deposit(account,money);
//  * bool param_3 = obj->withdraw(account,money);
//  */

// class Solution
// {
// public:
//     int countValidSelections(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<int> pref(n), suf(n);
//         int prefi = 0, suff = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             pref[i] = prefi;
//             suf[n - i - 1] = suff;
//             suff += nums[n - i - 1];
//             prefi += nums[i];
//         }
//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             if (nums[i] == 0)
//             {
//                 if (pref[i] == suf[i])
//                     ans++;
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int smallestNumber(int n)
//     {
//         if (n >= 1 && n <= 3)
//             return 3;
//         // if(n>=4 && n<=7) return 7;
//         // if(n>=8 && n<=15) return 15;
//         // if(n>=16 && n<=31) return 31;
//         // if(n>=32 && n<=63) return 63;

//         // if(n>=64 && n<=127) return 127;
//         int l = 2, r = 3;

//         for (int i = 0; i < 12; ++i)
//         {
//             int rr = pow(2, r + i) - 1;
//             if (n >= (int)pow(2, l + i) && n <= rr)
//                 return rr;
//         }

//         return 3;
//     }
// };

// bool place(vector<int> &stalls, int k, int dist)
// {

//     int n = stalls.size();
//     int last = stalls[0];
//     for (int i = 1; i < n; ++i)
//     {
//         if (stalls[i] - last >= dist)
//         {
//             k--;
//             last = stalls[i];
//         }
//         if (k == 0)
//             return true;
//     }

//     return false;
// }

// int aggressiveCows(vector<int> &stalls, int k)
// {

//     sort(stalls.begin(), stalls.end());
//     int n = stalls.size();
//     int high = stalls[n - 1];
//     int low = 1;

//     while (low <= high)
//     {

//         int mid = low / 2 + (high - low) / 2;

//         if (stalls, k, mid)
//             low = mid;
//         else
//             high = mid - 1;
//     }

//     return low;
// }

// int knap(vector<vector<int>> &dp, vector<int> &profit, vector<int> &weight, int idx, int wt, int n)
// {

//     if (idx >= n)
//         return 0;

//     if (dp[idx][wt] != -1)
//         return dp[idx][wt];

//     int take = 0, dtake = 0;

//     if (wt >= weight[idx])
//         take = profit[idx] + knap(dp, profit, weight, idx, wt - weight[idx], n);

//     dtake = knap(dp, profit, weight, idx + 1, wt, n);

//     return dp[idx][wt] = dtake + take;
// }

// int unboundedKnapsack(int n, int w, vector<int> &profit, vector<int> &weight)
// {

//     vector<vector<int>> dp(n + 1, vector<int>(w + 1, -1));

//     return knap(dp, profit, weight, 0, w, n);
// }

// // vector<string> Solution::deserialize(string A)
// // {

// //     vector<string> vec;

// //     string temp = "", emp = "";

// //     int n = A.size();

// //     for (int i = 0; i < n; ++i)
// //     {
// //         if (!(isdigit(A[i])) && A[i] != '~')
// //         {
// //             temp += A[i];
// //         }
// //         if (A[i] == '~')
// //         {
// //             vec.push_back(temp);
// //             temp = emp;
// //         }
// //     }

// //     return vec;
// // }

// class Solution
// {
// public:
//     int rob(vector<int> &dp, vector<int> &arr, int idx)
//     {
//         int n = arr.size();
//         if (idx >= n)
//             return 0;

//         if (dp[idx] != -1)
//             return dp[idx];

//         int take, dtake = 0;

//         take = arr[idx] + rob(dp, arr, idx + 2);
//         dtake = rob(dp, arr, idx + 1);

//         return dp[idx] = max(dp[idx], max(take, dtake));
//     }

//     int findMaxSum(vector<int> &arr)
//     {
//         // code here
//         int n = arr.size();
//         vector<int> dp(n + 1, -1);

//         return rob(dp, arr, 0);
//     }
// };

// class Solution
// {
// public:
//     int minNumberOperations(vector<int> &target)
//     {
//         stack<int> st;

//         int n = target.size();
//         int ans = target[0];
//         for (int i = 0; i < n; ++i)
//         {
//             if (!st.empty() && st.top() < target[i])
//             {
//                 ans += target[i] - st.top();
//             }
//             st.push(target[i]);
//         }

//         return ans;
//     }
// };

// #include <bits/stdc++.h>
// using namespace std;

// long long maxRankDistance(const vector<vector<int>> &arrays)
// {
//     // Write your code here

//     vector<tuple<int, int, int>> vec;

//     int n = arrays.size();

//     for (int i = 0; i < n; ++i)
//     {
//         for (int j = 1; j <= arrays[i][0]; ++j)
//         {
//             vec.push_back({arrays[i][j], j, i});
//         }
//     }

//     sort(vec.begin(), vec.end());

//     int r = vec.size() - 1, l = 0, m = vec.size();
//     long long maxi1 = INT_MIN, maxi2 = INT_MIN;
//     auto [last_ele, last_rank, last_belong] = vec[r];
//     while (l < m)
//     {
//         auto [ele, rank, belong] = vec[l];

//         if (last_belong != belong)
//         {
//             maxi1 = r - l;
//             break;
//         }
//         l++;
//     }
//     auto [first_ele, first_rank, first_belong] = vec[0];
//     while (r >= 0)
//     {
//         auto [ele, rank, belong] = vec[r];
//         if (first_belong != belong)
//         {
//             maxi2 = r;
//             break;
//         }
//         r--;
//     }

//     return max(maxi1, maxi2);
// }

// class Solution
// {
// public:
//     int maxWater(vector<int> &arr)
//     {
//         int l = 0, n = arr.size(), r = n - 1;

//         int ans = 0;

//         while (l < r)
//         {
//             ans = max(ans, min(arr[l], arr[r]) * (r - l));
//             if (arr[l] <= arr[r])
//                 l++;
//             else
//                 r--;
//         }

//         return ans;
//     }
// };

// struct ListNode
// {
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
//     ListNode(int x, ListNode *next) : val(x), next(next) {}
// };

// class Solution
// {
// public:
//     ListNode *modifiedList(vector<int> &nums, ListNode *head)
//     {
//         int n = nums.size();

//         vector<int> vec(1e5 + 1, 0);

//         for (int i = 0; i < n; ++i)
//             vec[nums[i]]++;

//         ListNode *temp = head;
//         ListNode *prev = head;
//         ListNode *head1;
//         int i = 0;
//         while (temp != NULL)
//         {
//             i++;
//             while (temp != NULL && vec[temp->val] > 0)
//             {
//                 temp = temp->next;
//             }
//             if (i != 1)
//                 prev->next = temp;
//             prev = temp;
//             if (i == 1)
//                 head1 = prev;

//             temp = temp->next;
//         }

//         return head1;
//     }
// };

// class Solution
// {
// public:
//     int ways(vector<int> &dp, int n)
//     {

//         if (n == 1)
//             return 1;
//         if (n == 0)
//             return 0;
//         if (dp[n] != 0)
//             return dp[n];

//         int way1 = 1 + ways(dp, n - 1);
//         int way2 = 1 + ways(dp, n - 2);

//         return dp[n] += way1 + way2;
//     }

//     int countWays(int n)
//     {
//         vector<int> dp(n + 1);
//         return ways(dp, n);
//     }
// };

// class Solution
// {
// public:
//     bool canSortArray(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<int> temp, temp1;
//         for (int i = 0; i < n; ++i)
//         {
//             if (temp1.size() == 0 || __builtin_popcount(nums[i]) == __builtin_popcount(temp1.back()))
//             {
//                 temp1.push_back(nums[i]);
//             }
//             else
//             {
//                 sort(temp1.begin(), temp1.end());
//                 int n = temp1.size();

//                 for (int i = 0; i < n; ++i)
//                     temp.push_back(temp1[i]);
//                 temp1.clear();
//             }
//         }

//         sort(nums.begin(), nums.end());
//         return nums == temp;
//     }
// };

// class Solution
// {
// public:
//     string lexPalindromicPermutation(string s, string target)
//     {
//         map<char, int> hash;
//         int n = s.size();
//         for (int i = 0; i < n; ++i)
//         {
//             hash[s[i]]++;
//         }
//         string ans = "";
//         int odd = 0;
//         char odd_char;
//         int l = 0;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {

//             string temp;
//             if (it->second % 2 != 0)
//             {
//                 odd++;
//                 odd_char = it->first;
//                 if (odd > 1)
//                     return "";
//                 temp.append(it->second / 2, it->first);
//                 ans.insert(0, temp);
//                 ans.insert((int)ans.size(), temp);
//             }
//             else
//             {
//                 temp.append(it->second, it->first);
//                 ans.insert(l, temp);
//             }

//             l = ans.size() / 2;
//         }

//         if (odd == 1)
//         {
//             ans.insert(ans.begin() + (int)ans.size() / 2, odd_char);
//         }

//         if (ans > target)
//             return ans;
//         return "";
//     }
// };

// class Solution
// {
// public:
//     int countUnguarded(int m, int n, vector<vector<int>> &guards, vector<vector<int>> &walls)
//     {

//         vector<vector<int>> g(n, vector<int>(m, 0)), w(n, vector<int>(m, 0)), hash(n, vector<int>(m, 0));
//         long long ans = n * m;
//         int n1 = guards.size(), m1 = walls.size();
//         ans -= n1 - m1;
//         for (int i = 0; i < n1; ++i)
//         {
//             g[guards[i][0]][guards[i][1]] = 1;
//         }
//         for (int i = 0; i < m1; ++i)
//         {
//             w[walls[i][0]][walls[i][1]] = 1;
//         }

//         for (int i = 0; i < n; ++i)
//         {
//             for (int j = 0; j < m; ++j)
//             {

//                 if (g[i][j])
//                 {

//                     // up
//                     for (int k = i; k >= 0; --k)
//                     {
//                         if (g[k][j])
//                             break;
//                         if (hash[k][j])
//                             continue;
//                         hash[k][j] = true;
//                         ans--;
//                     }
//                     // down
//                     for (int k = i; k < n; ++k)
//                     {
//                         if (g[k][j])
//                             break;
//                         if (hash[k][j])
//                             continue;
//                         hash[k][j] = true;
//                         ans--;
//                     }
//                     // left
//                     for (int k = j; k >= 0; --k)
//                     {
//                         if (g[i][k])
//                             break;
//                         if (hash[i][k])
//                             continue;
//                         hash[i][k] = true;
//                         ans--;
//                     }

//                     // right
//                     for (int k = j; k < m; ++k)
//                     {
//                         if (g[i][k])
//                             break;
//                         if (hash[i][k])
//                             continue;
//                         hash[i][k] = true;
//                         ans--;
//                     }
//                 }
//             }
//         }

//         return ans;
//     }
// };

// bool dfs(vector<vector<int>> &adj, vector<bool> &vis, int parent, int current)
// {

//     int n = adj[current].size();

//     for (int i = 0; i < n; ++i)
//     {
//         if (vis[adj[current][i]])
//         {
//             if (adj[current][i] != parent)
//                 return true;
//         }

//         if (dfs(adj, vis, current, adj[current][i]))
//             return true;
//     }

//     return false;
// }

// string cycleDetection(vector<vector<int>> &edges, int n, int m)

// {

//     vector<vector<int>> adj(n + 1);

//     int n1 = edges.size();

//     for (int i = 0; i < n1; ++i)
//     {
//         adj[edges[i][0]].push_back(edges[i][1]);
//         adj[edges[i][1]].push_back(edges[i][0]);
//     }

//     vector<bool> vis(n + 1, false);

//     for (int i = 1; i <= n; ++i)
//     {
//         if (!vis[i])
//         {
//             if (dfs(adj, vis, -1, i))
//                 return "Yes";
//         }
//     }
//     return "No";
// }

// class Solution
// {
// public:
//     vector<int> queryResults(int limit, vector<vector<int>> &queries)
//     {
//         unordered_map<int, int> hash1, hash2;
//         vector<int> ans;
//         int n = queries.size();
//         for (int i = 0; i < n; ++i)
//         {
//             int ball = queries[i][0];
//             int new_color = queries[i][1];

//             if (hash1.find(ball) != hash1.end())
//             {
//                 int old_color = hash1[ball];

//                 hash2[old_color]--;
//                 if (hash2[old_color] <= 0)
//                     hash2.erase(old_color);
//             }
//             hash1[ball] = new_color;
//             hash2[new_color]++;
//             ans.push_back((int)hash2.size());
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int minCost(string colors, vector<int> &neededTime)
//     {
//         int n = colors.size();
//         pair<char, int> prev = {colors[0], 0};
//         int ans = 0;

//         for (int i = 1; i < n; ++i)
//         {
//             if (prev.first == colors[i])
//             {
//                 ans += min(prev.second, neededTime[i]);
//                 if (prev.second < neededTime[i])
//                     prev.second = neededTime[i];
//             }
//             else
//             {
//                 prev.first = colors[i];
//                 prev.second = neededTime[i];
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     vector<long long> findXSum(vector<int> &nums, int k, int x)
//     {
//         // one set for top k elements one set for other elements
//         long long sum = 0;
//         int n = nums.size();
//         set<pair<int, int>, greater<pair<int, int>>> s1, s2;
//         unordered_map<int, int> hash;
//         vector<long long> ans;

//         for (int i = 0; i < k; ++i)
//         {

//             if (!s2.empty())
//             {
//                 if (hash.find(nums[i]) != hash.end())
//                 {

//                     s2.erase({hash[nums[i]], nums[i]});
//                     hash[nums[i]]++;
//                     s2.insert({hash[nums[i]], nums[i]});
//                 }
//                 else
//                     s2.insert({1, nums[i]});
//             }
//             else
//             {
//                 s2.insert({1, nums[i]});
//             }
//             hash[nums[i]]++;
//         }
//         int i = 0;
//         for (auto [num, count] : s2)
//         {
//             i++;
//             sum += (long long)num * (long long)count;
//             s1.insert({count, num});
//             s2.erase({count, num});

//             if (i == x)
//                 break;
//         }
//         ans.push_back(sum);

//         int l = 0, r = k;

//         while (l < n && r < n)
//         {
//             int take_out = nums[l], put_in = nums[r];
//             int freq_take_out = hash[nums[l]];
//             int freq_put_in = 0;
//             if (hash.find(nums[r]) != hash.end())
//             {
//                 freq_put_in = hash[nums[r]];
//                 if (s1.find({freq_put_in, put_in}) != s1.end())
//                 {
//                     s1.erase({freq_put_in, put_in});
//                     s1.insert({freq_put_in + 1, put_in});
//                     sum -= nums[l];
//                 }
//                 else
//                 {

//                     s2.erase({freq_put_in, put_in});
//                     s2.insert({freq_put_in + 1, put_in});
//                 }
//             }
//             else
//             {
//                 s2.insert({nums[r], 1});
//             }
//             if (s1.find({take_out, freq_take_out}) != s1.end())
//             {
//                 s1.erase({freq_take_out, take_out});
//                 s1.insert({freq_take_out - 1, take_out});
//                 sum -= nums[l];
//             }
//             else
//             {

//                 s2.erase({freq_take_out, take_out});
//                 s2.insert({freq_take_out - 1, take_out});
//             }

//             while (((int)s1.size() < x && (int)s2.size() > 0))
//             {
//                 auto [n2, c2] = *s2.begin();
//                 s1.insert({n2, c2});
//                 sum += n2 * c2;
//             }
//             while (*s1.rbegin() < *s2.begin() && (int)s1.size() < x)
//             {
//                 auto [n1, c1] = *s1.rbegin();
//                 auto [n2, c2] = *s2.begin();

//                 sum -= n1 * c1;
//                 sum += n2 * c2;
//             }

//             ans.push_back(sum);

//             l++;
//             r++;
//         }

//         return ans;
//     }
// };

// /// @brief
// /// @param image
// /// @param n
// /// @param m
// /// @param x
// /// @param y
// /// @param p
// /// @return
// vector<vector<int>> floodFill(vector<vector<int>> &image, int n, int m, int x, int y, int p)
// {
//     vector<vector<int>> ans = image;
//     queue<pair<int, int>> q;
//     q.push({x, y});
//     vector<vector<bool>> vis(n, vector<bool>(m, false));
//     int c = image[x][y];
//     while (!q.empty())
//     {
//         int sz = q.size();
//         for (int i = 0; i < sz; ++i)
//         {
//             auto [x1, y1] = q.front();
//             ans[x1][y1] = p;

//             if (vis[x1][y1])
//                 continue;
//             if (x1 >= 1 && image[x1 - 1][y1] == c)
//             {
//                 q.push({x1 - 1, y1});
//             }
//             if (y1 >= 1 && image[x1][y1 - 1] == c)
//             {
//                 q.push({x1, y1 - 1});
//             }
//             if (x1 < n - 1 && image[x1 + 1][y1] == c)
//             {
//                 q.push({x1 + 1, y1});
//             }
//             if (y1 < m - 1 && image[x1][y1 + 1] == c)
//             {
//                 q.push({x1, y1 + 1});
//             }
//         }
//     }

//     return ans;
// }

// vector<vector<int>> floodFill(vector<vector<int>> &image, int x, int y, int newColor)
// {
//     vector<vector<int>> ans = image;
//     int oldcolor = image[x][y];
//     int n = image.size(), m = image[0].size();
//     queue<pair<int, int>> q;

//     q.push({x, y});
//     ans[x][y] = newColor;

//     while (!q.empty())
//     {

//         auto [x1, y1] = q.front();
//         q.pop();

//         if (x1 >= 1 && ans[x1 - 1][y1] != newColor && image[x1 - 1][y1] == oldcolor)
//         {
//             ans[x1 - 1][y1] = newColor;
//             q.push({x1 - 1, y1});
//         }
//         if (y1 >= 1 && ans[x1][y1 - 1] != newColor && image[x1][y1 - 1] == oldcolor)
//         {
//             ans[x1][y1 - 1] = newColor;
//             q.push({x1, y1 - 1});
//         }

//         if (x1 < n - 1 && ans[x1][y1] != newColor && image[x1 + 1][y1] == oldcolor)
//         {
//             ans[x1 + 1][y1] = newColor;
//             q.push({x1 + 1, y1});
//         }

//         if (y1 < m - 1 && ans[x1][y1 + 1] != newColor && image[x1][y1 + 1] == oldcolor)
//         {
//             ans[x1][y1 + 1] = newColor;
//             q.push({x1, y1 + 1});
//         }
//     }

//     return ans;
// }

// int shortestPathBinaryMatrix(vector<vector<int>> &matrix, pair<int, int> src, pair<int, int> dest)
// {
//     int x_s, y_s, x_d, y_d;
//     x_s = src.first;
//     y_s = src.second;
//     x_d = dest.first;
//     y_d = dest.second;
//     int n = matrix.size(), m = matrix[0].size();
//     vector<int> d1 = {1, 0, -1, 0};
//     vector<int> d2 = {0, 1, 0, -1};

//     queue<tuple<int, int, int>> q;
//     q.push({x_s, y_s, 1});

//     while (!q.empty())
//     {

//         int sz = q.size();
//         for (int i = 0; i < sz; ++i)
//         {
//             auto [x, y, dist] = q.front();
//             q.pop();
//             if (x == x_d && y == y_d)
//                 return dist + 1;
//             matrix[x][y] = 0;
//             for (int i = 0; i < 4; ++i)
//             {
//                 if (x + d1[i] >= 0 && x + d1[i] < n && y + d2[i] >= 0 && y + d2[i] < m && (matrix[x + d1[i]][y + d2[i]] == 1))
//                 {
//                     q.push({x + d1[i], y + d2[i], dist + 1});
//                 }
//             }
//         }
//     }

//     return -1;
// }

// class Solution
// {
// public:
//     long int mini(vector<vector<int>> &dp, vector<vector<int>> &grid, int x, int y)
//     {
//         int n = grid.size();
//         int m = grid[0].size();
//         if (x == n - 1 && y == m - 1)
//             return dp[x][y] = grid[x][y];

//         if (dp[x][y] != -1)
//             return dp[x][y];
//         long int right = INT_MAX;
//         if (x < n - 1)
//             right = mini(dp, grid, x + 1, y);
//         long int down = INT_MAX;
//         if (y < m - 1)
//             down = mini(dp, grid, x, y + 1);
//         return dp[x][y] = grid[x][y] + min(down, right);
//     }

//     int minPathSum(vector<vector<int>> &grid)
//     {
//         int n = grid.size(), m = grid[0].size();

//         vector<vector<int>> dp(n, vector<int>(m, -1));

//         return mini(dp, grid, 0, 0);
//     }
// };

// class Solution
// {
// public:
//     void dfs(vector<bool> &vis, vector<vector<int>> &adj, priority_queue<int, vector<int>, greater<int>> &pq, unordered_map<int, int> &hash, int node, int ct)
//     {
//         if (vis[node])
//             return;
//         hash[node] = ct;
//         vis[node] = true;
//         int sz = adj[node].size();
//         for (int i = 0; i < sz; ++i)
//         {
//             if (!vis[adj[node][i]])
//                 dfs(vis, adj, pq, hash, adj[node][i], ct);
//         }
//     }

//     vector<int> processQueries(int c, vector<vector<int>> &connections, vector<vector<int>> &queries)
//     {
//         vector<int> ans;
//         unordered_map<int, int> hash;
//         vector<bool> vis(c + 1, false);
//         vector<vector<int>> adj(c + 1, vector<int>(c + 1));
//         int n = connections.size();
//         for (int i = 0; i < n; ++i)
//         {
//             int n1 = connections[i][0];
//             int n2 = connections[i][1];
//             adj[n1].push_back(n2);
//             adj[n2].push_back(n1);
//         }

//         vector<priority_queue<int, vector<int>, greater<int>>> vec;
//         int ct = 0;
//         for (int i = 1; i <= c; ++i)
//         {
//             if (!vis[i])
//             {
//                 priority_queue<int, vector<int>, greater<int>> pq;
//                 dfs(vis, adj, pq, hash, i, ct);
//                 ct++;
//             }
//         }

//         int m = queries.size();

//         for (int i = 0; i < m; ++i)
//         {
//             if (queries[i][0] == 1)
//             {

//                 int grid_belong = hash[queries[i][1]];
//                 if (grid_belong != -1)
//                     ans.push_back(grid_belong);
//                 else
//                 {
//                     while (!vec[grid_belong].empty() && hash[vec[grid_belong].top()] == -1)
//                         vec[grid_belong].pop();
//                     if (vec[grid_belong].empty())
//                         ans.push_back(-1);
//                     else
//                         ans.push_back(vec[grid_belong].top());
//                 }
//             }
//             else
//             {
//                 hash[queries[i][1]] = -1;
//             }
//         }

//         return ans;
//     }
// };

// // stations[i] represents the number of power stations in the ith city.
// // power station at city i can provide power to all cities j such that
// // |i - j| <= r and 0 <= i, j <= n - 1. The power of a city is the total
// // number of power stations it is being provided power from. 3  7 11 9 5
// //  mini = minimum of the prefix sum array ,maxi is mini +k for binary
// //  search.
// // 1 2 4 5 0
// // 1 3 6 9 5
// // 3  7  11 9    5

// class Solution
// {
// public:
//     bool pos(vector<long long> &cur, long long k, int r, long long ans)
//     {

//         int n = cur.size();
//         long long left = k;
//         long long sum = 0;
//         queue<pair<int, long long>> q;
//         for (int i = 0; i < n; ++i)
//         {
//             if (cur[i] + sum < ans)
//             {
//                 if (left < ans - (cur[i] + sum) || left == 0)
//                     return false;
//                 left -= ans - (cur[i] + sum);
//                 q.push({i + 2 * r, ans - (cur[i] + sum)});
//                 sum += ans - (cur[i] + sum);
//             }

//             if (!q.empty() && q.front().first == i)
//             {
//                 sum -= (ans - q.front().second);
//                 q.pop();
//             }
//         }

//         return true;
//     }

//     long long maxPower(vector<int> &stations, int r, int k)
//     {

//         long long sum = 0;
//         int n = stations.size();
//         vector<long long> current(n, 0);

//         for (int i = 0; i < n; ++i)
//         {

//             current[i] = stations[i] + sum;
//             if (i >= r)
//                 sum -= stations[i - r];
//             sum += stations[i];
//         }
//         sum = 0;
//         long long mini = INT_MAX, maxi = INT_MIN;
//         for (int i = n - 1; i >= 0; --i)
//         {
//             current[i] += sum;

//             mini = min(mini, current[i]);
//             maxi = max(maxi, current[i]);
//             if (i <= n - 1 - r)
//                 sum -= stations[i + r];
//             sum += stations[i];
//         }

//         long long l = mini, rr = maxi + k;
//         long long ans = 0;
//         while (l <= rr)
//         {
//             long long mid = l + (rr - l) / 2;
//             if (pos(current, k, r, mid))
//             {
//                 ans = max(ans, mid);
//                 l = mid + 1;
//             }
//             else
//                 rr = mid - 1;
//         }
//         for (int i = 0; i < (int)stations.size(); ++i)
//             cout << current[i] << " ";
//         return ans;
//     }
// };

// vector<int> shortestPath(vector<pair<int, int>> edges, int n, int m, int s, int t)
// {

//     vector<int> ans;
//     vector<int> parent(n + 1, -1);

//     queue<pair<int, int>> q;
//     q.push({s, 0});
//     vector<vector<int>> adj(n);
//     for (int i = 0; i < m; ++i)
//     {
//         adj[edges[i].first].push_back(edges[i].second);
//         adj[edges[i].second].push_back(edges[i].first);
//     }

//     while (!q.empty())
//     {

//         int sz = q.size();

//         auto [node, distance] = q.front();
//         q.pop();
//         if (node == t)
//             break;

//         for (int i = 0; i < sz; ++i)
//         {
//             int nd = adj[node][i];
//             parent[nd] = node;
//             q.push({nd, distance + 1});
//         }
//     }
//     int p = t;
//     ans.push_back(t);
//     while (true)
//     {

//         if (p == -1)
//             break;

//         ans.push_back(parent[p]);
//         p = parent[p];
//     }

//     reverse(ans.begin(), ans.end());
//     return ans;
// }

// //   struct TreeNode {
// //       int val;
// //       TreeNode *left;
// //       TreeNode *right;
// //       TreeNode(int x) : val(x), left(NULL), right(NULL) {}
// //   };

// // vector<vector<int> > Solution::levelOrder(TreeNode* A) {

// //         queue<TreeNode*> q;
// //         q.push(A);
// //         vector<vector<int>> ans;
// //         while(!q.empty()){
// //             int sz=q.size();
// //             vector<int> vec;
// //             for(int i=0; i<sz; ++i){
// //                  TreeNode* temp=q.front();
// //                     q.pop();
// //                     vec.push_back(temp->val);
// //                     q.push(temp->left);
// //                     q.push(temp->right);

// //             }
// //                    ans.push_back(vec);

// //         }

// //         return ans;

// // }

// #include <bits/stdc++.h>
// int shortestPath(int v, int e, vector<vector<int>> &edges, int src, int dest)
// {
//     vector<bool> vis(v + 1, false);
//     vector<vector<int>> adj(v + 1);

//     for (int i = 0; i < e; ++i)
//     {
//         int node1 = edges[i][0];
//         int node2 = edges[i][1];

//         adj[node1].push_back(node2);
//         adj[node2].push_back(node1);
//     }

//     queue<pair<int, int>> q;
//     q.push({src, 0});

//     while (!q.empty())
//     {

//         auto [node, distance] = q.front();
//         q.pop();

//         int sz = adj[node].size();
//         if (node == dest)
//             return distance;
//         for (int i = 0; i < sz; ++i)
//         {
//             int nd = adj[node][i];
//             if (!vis[nd])
//             {
//                 q.push({nd, distance + 1});
//             }
//             vis[nd] = true;
//         }
//     }

//     return -1;
// }

// class Solution
// {
// public:
//     int ans = 0;
//     bool check(vector<vector<int>> &grid, vector<vector<bool>> vis)
//     {

//         int n = grid.size();
//         int m = grid[0].size();

//         for (int i = 0; i < n; ++i)
//         {
//             for (int j = 0; j < m; ++j)
//             {
//                 if (grid[i][j] >= 0 && vis[i][j] == false)
//                     return false;
//                 if (grid[i][j] == -1 && vis[i][j])
//                     return false;
//             }
//         }

//         return true;
//     }

//     void backt(vector<vector<int>> &grid, vector<vector<bool>> &vis, int i, int j)
//     {
//         int n = grid.size();
//         int m = grid[0].size();
//         if (i < 0 || j < 0 || i >= n || j >= m)
//             return;

//         if (grid[i][j] == 2)
//         {
//             if (check(grid, vis))
//                 ans++;
//             return;
//         }
//         vis[i][j] = true;

//         if (i - 1 >= 0 && !vis[i - 1][j] && grid[i - 1][j] >= 0)
//             backt(grid, vis, i - 1, j);
//         if (j - 1 >= 0 && !vis[i][j - 1] && grid[i][j - 1] >= 0)
//             backt(grid, vis, i, j - 1);
//         if (i + 1 < n && !vis[i + 1][j] && grid[i + 1][j] >= 0)
//             backt(grid, vis, i + 1, j);
//         if (j + 1 < m && !vis[i][j + 1] && grid[i][j + 1] >= 0)
//             backt(grid, vis, i, j + 1);
//     }

//     int uniquePathsIII(vector<vector<int>> &grid)
//     {
//         int n = grid.size();
//         int m = grid[0].size();
//         vector<vector<bool>> vis(n, vector<bool>(m, false));
//         pair<int, int> st;
//         bool found = false;
//         for (int i = 0; i < n; ++i)
//         {
//             for (int j = 0; j < m; ++j)
//             {
//                 if (grid[i][j] == 1)
//                 {
//                     st.first = i;
//                     st.second = j;
//                     found = true;
//                     break;
//                 }
//             }
//             if (found)
//                 break;
//         }
//         backt(grid, vis, st.first, st.second);

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     std::string decimal_to_binary(int n)
//     {
//         if (n == 0)
//             return "0";
//         std::string binary;
//         while (n > 0)
//         {
//             binary.push_back('0' + (n % 2));
//             n /= 2;
//         }
//         std::reverse(binary.begin(), binary.end());
//         return binary;
//     }
//     int minimumOneBitOperations(int n)
//     {
//         string s = decimal_to_binary(n);

//         int ans = 0;
//         int sz = s.size();
//         int sign = 1;

//         for (int i = 0; i < sz; ++i)
//         {

//             if (s[i] == '1')
//             {
//                 ans += sign * (int)pow(2, n - i);
//                 sign = -sign;
//             }
//         }

//         return ans;
//     }
// };

// #include <bits/stdc++.h>
// using namespace std;

// string reverseStringWordWise(string &input)
// {
//     vector<string> vec;
//     string temp = "";

//     int n = input.size();

//     for (int i = 0; i < n; ++i)
//     {
//         if (input[i] == ' ')
//         {
//             vec.push_back(temp);
//             temp = "";
//         }
//         else
//         {
//             temp += input[i];
//         }
//     }
//     string ans = "";
//     if (temp.size() > 0)
//         vec.push_back(temp);
//     int m = vec.size();
//     for (int i = m - 1; i >= 0; --i)
//     {
//         ans += vec[i];
//         if (i != 0)
//             ans += " ";
//     }
//     return ans;
// }

// int main()
// {
//     string s;
//     getline(cin, s);
//     string ans = reverseStringWordWise(s);
//     cout << ans << endl;
// }

// class Solution
// {
// public:
//     vector<vector<int>> kClosest(vector<vector<int>> &points, int k)
//     {
//         vector<vector<int>> ans;

//         sort(points.begin(), points.end(), [](const vector<int> &a, const vector<int> &b)
//              {
//                  long int dist1 = a[0] * a[0] + a[1] * a[1];
//                  long int dist2 = b[0] * b[0] + b[1] * b[1];

//                  return dist1 < dist2; });

//         for (int i = 0; i < k; ++i)
//         {
//             ans.push_back(points[i]);
//         }
//     }
// };

// class Solution
// {
// public:
//     int minOperations(vector<int> &nums)
//     {
//         int n = nums.size();
//         stack<int> st;
//         vector<int> vec(n, -1);
//         for (int i = n - 1; i >= 0; --i)
//         {

//             while (st.empty() || (!st.empty() && st.top() > nums[i]))
//             {
//                 st.pop();
//             }
//             if (!st.empty() && st.top() <= nums[i])
//                 vec[i] = st.top();
//             st.push(nums[i]);
//         }
//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             if (nums[i] > vec[i])
//                 ans++;
//         }

//         return ans;
//     }
// };

// void dfs(vector<vector<int>> &adj, int node, vector<bool> &vis, vector<int> &vec)
// {

//     int sz = adj[node].size();

//     for (int i = 0; i < sz; ++i)
//     {
//         int n1 = adj[node][i];
//         if (!vis[n1])
//         {
//             vis[n1] = true;
//             vec.push_back(n1);
//             dfs(adj, n1, vis, vec);
//         }
//     }
// }

// vector<vector<int>> depthFirstSearch(int V, int E, vector<vector<int>> &edges)
// {
//     vector<vector<int>> adj(V);

//     for (int i = 0; i < E; ++i)
//     {
//         int node1 = edges[i][0];
//         int node2 = edges[i][1];
//         adj[node1].push_back(node2);
//         adj[node2].push_back(node1);
//     }
//     vector<vector<int>> ans;

//     vector<bool> vis(V, false);

//     for (int i = 0; i < V; ++i)
//     {
//         vector<int> vec;
//         if (!vis[i])
//         {
//             vec.push_back(i);
//             vis[i] = true;
//             dfs(adj, i, vis, vec);
//         }

//         sort(vec.begin(), vec.end());
//         ans.push_back(vec);
//     }

//     return ans;
// }

// long countSalutes(string A)
// {

//     int n = A.size();

//     // vector<pair<long long,long long>> pref(n);

//     long long left = 0, right = 0, ans = 0;

//     for (int i = n - 1; i >= 0; --i)
//     {

//         // pref[i].first=right;
//         // pref[i].second=left;
//         if (A[i] == '<')
//         {
//             left++;
//         }

//         else
//         {
//             right++;
//             ans += left;
//         }
//     }

//     return ans;
// }

// class Solution
// {
// public:
//     int knap(vector<pair<int, int>> &vec, vector<vector<vector<int>>> &dp,
//              int m, int n, int idx)
//     {
//         int sz = vec.size();
//         if (idx >= sz || m < 0 || n < 0)
//         {

//             return 0;
//         }
//         if (dp[idx][m][n] != -1)
//             return dp[idx][m][n];
//         int take = 0, dtake = 0;
//         int zeroes = vec[idx].first;
//         int first = vec[idx].second;

//         if (m >= zeroes && n >= first)
//             take = 1 + knap(vec, dp, m - zeroes, n - zeroes, idx + 1);

//         dtake = knap(vec, dp, m, n, idx + 1);

//         return dp[idx][m][n] = max(take, dtake);
//     }

//     int findMaxForm(vector<string> &strs, int m, int n)
//     {
//         int sz = strs.size();

//         vector<pair<int, int>> vec(sz, {0, 0});
//         for (int i = 0; i < sz; ++i)
//         {
//             int sz1 = strs[i].size();
//             for (int j = 0; j < sz1; ++j)
//             {
//                 if (strs[i][j] == '0')
//                     vec[i].first++;
//                 else
//                     vec[i].second++;
//             }
//         }
//         vector<vector<vector<int>>> dp(
//             sz, vector<vector<int>>(m + 1, vector<int>(n + 1, -1)));

//         return knap(vec, dp, m, n, 0);
//     }
// };

// bool check(vector<int> &nums, int k)
// {

//     int n = nums.size();
//     int temp;

//     for (int i = 0; i < n; ++i)
//     {

//         if (i + k > n)
//             break;
//         temp = nums[i];
//         for (int j = i; j < min(i + k, n); ++j)
//             temp = gcd(temp, nums[i]);

//         if (temp == 1)
//             return true;
//     }

//     return false;
// }

// class Solution
// {
// public:
//     int minOperations(vector<int> &nums)
//     {
//         int n = nums.size();
//         // int mini=INT_MAX;
//         // int n1s=0;
//         // int ans=0;
//         // for(int i=0; i<n; ++i){
//         //     if(nums[i]==1) n1s++;
//         //     for(int j=i;j<n; ++j){
//         //         if(gcd(nums[i],nums[j])==1) {
//         //             mini=min(mini,j-i);
//         //             break;
//         //         }
//         //     }
//         //     if(mini==INT_MAX){
//         //         if(i<n-1){
//         //             int a=gcd(nums[i],nums[i+1]);
//         //             if(nums[i+1]==a)
//         //             continue;
//         //             nums[i+1]=a;
//         //             ans++;
//         //         }
//         //     }
//         // }
//         // if(mini==INT_MAX) return -1;
//         // return ans+mini+n-max(1,n1s);
//         int ones = 0;
//         for (int i = 0; i < n; ++i)
//             if (nums[i] == 1)
//                 ones++;

//         for (int i = 1; i < n; ++i)
//         {

//             if (check(nums, i))
//                 return i - 1 + n - ones;
//         }

//         return -1;
//     }
// };

// int sum(vector<int> &nums, vector<int> &dp, int idx)
// {
//     int n = nums.size();
//     if (idx >= n)
//         return 0;
//     if (dp[idx] != -1)
//         return dp[idx];
//     int take = 0, dtake = 0;
//     take = nums[idx] + sum(nums, dp, idx + 2);
//     dtake = sum(nums, dp, idx + 1);

//     return dp[idx] = max(dp[idx], max(take, dtake));
// }

// int maximumNonAdjacentSum(vector<int> &nums)
// {
//     int n = nums.size();
//     vector<int> dp(n + 1, -1);

//     return sum(nums, dp, 0);
// }

// void maximumsumsubarray()
// {

//     int n;
//     cin >> n;
//     vector<int> vec(n);
//     for (int i = 0; i < n; ++i)
//         cin >> vec[i];

//     vector<int> maxi(n, INT_MIN);
//     maxi[0] = max(maxi[0], vec[0]);
//     int ans = INT_MIN;
//     int prev = vec[0];
//     for (int i = 1; i < n; ++i)
//     {
//         int next = max(vec[i], prev + vec[i]);
//         ans = max(ans, next);
//         prev = next;
//     }

//     cout << ans << '\n';
// }

// #pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
// #include <bits/stdc++.h>

// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n, k;
//     cin >> n >> k;
//     vector<long int> vec(n);
//     long int maxi = INT_MIN;
//     for (int i = 0; i < n; ++i)
//     {
//         cin >> vec[i];
//         maxi = max(maxi, vec[i]);
//     }

//     while (k--)
//     {
//         long int nextmaxi = INT_MIN;
//         for (int i = 0; i < n; ++i)
//         {
//             vec[i] = maxi - vec[i];
//             nextmaxi = max(maxi, nextmaxi);
//         }
//         maxi = nextmaxi;
//     }

//     for (int i = 0; i < n; ++i)
//         cout << vec[i] << ' ';

//     return 0;
// }

// class Solution
// {
// public:
//     bool isOneBitCharacter(vector<int> &bits)
//     {
//         int n = bits.size();
//         if (n == 1)
//             return true;

//         int i = 0;
//         while (i < n)
//         {
//             if (bits[i] == 0 && i == n - 1)
//                 return true;
//             if (bits[i] == 0)
//                 i++;
//             else
//                 i += 2;
//         }
//     }
// };

// class Solution
// {
// public:
//     long int jump(vector<long int> &dp, vector<int> &arr, int idx)
//     {
//         int n = arr.size();
//         if (idx == n - 1)
//             return 0;
//         if (idx >= n)
//             return INT_MAX;
//         if (dp[idx] != INT_MAX)
//             return dp[idx];
//         long int mini = INT_MAX;
//         for (int i = 1; i <= arr[idx]; ++i)
//         {
//             dp[idx] = min(mini, min(jump(dp, arr, idx + i), dp[idx]));
//         }

//         return dp[idx];
//     }

//     int minJumps(vector<int> &arr)
//     {
//         // code here
//         int n = arr.size();
//         vector<long int> dp(n + 1, INT_MAX);
//         long int a = jump(dp, arr, 0);
//         if (a >= INT_MAX)
//             return -1;
//         return a;
//     }
// };

// struct ListNode
// {
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
//     ListNode(int x, ListNode *next) : val(x), next(next) {}
// };

// class Solution
// {
// public:
//     ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
//     {
//         ListNode *temp1 = list1;
//         ListNode *temp2 = list2;
//         ListNode *head;
//         if (list1 == NULL)
//         {
//             head = list2;
//         }
//         else if (list2 == NULL)
//             head = list1;
//         else
//         {
//             if (list1->val <= list2->val)
//             {
//                 head = list1;
//             }
//             else
//                 head = list2;
//         }

//         while (temp1 != NULL && temp2 != NULL)
//         {

//             if (temp1->val <= temp2->val)
//             {
//                 if (temp1->next != NULL)
//                 {
//                     if (temp1->next->val >= temp2->val)
//                     {
//                         ListNode *temp = temp1;
//                         temp1 = temp1->next;
//                         temp->next = temp2;
//                     }
//                 }
//                 else
//                 {
//                     temp1->next = temp2;
//                     temp1 = NULL;
//                 }
//             }
//             else
//             {

//                 if (temp2->next != NULL)
//                 {
//                     if (temp2->next->val >= temp1->val)
//                     {
//                         ListNode *temp = temp2;
//                         temp2 = temp2->next;
//                         temp->next = temp1;
//                     }
//                 }
//                 else
//                 {
//                     temp2->next = temp1;
//                     temp2 = NULL;
//                 }
//             }
//         }
//         return head;
//     }
// };

// class Solution
// {
// public:
//     int findFinalValue(vector<int> &nums, int original)
//     {
//         unordered_set<int> s;
//         int n = nums.size();
//         for (int i = 0; i < n; ++i)
//         {
//             s.insert(nums[i]);
//         }
//         while (true)
//         {
//             if (s.find(original) != s.end())
//                 original *= 2;
//             else
//                 return original;
//         }

//         return -1;
//     }
// };

// class Solution
// {
// public:
//     int intersectionSizeTwo(vector<vector<int>> &intervals)
//     {

//         sort(intervals.begin(), intervals.end(), [](const vector<int> &a, const vector<int> &b)
//              {
//                  if (a[1] != b[1])
//                      return a[1] < b[1];

//                  return a[0] < b[0]; });
//         int ans = 2;
//         int lts = intervals[0][1] - 1;
//         int ltb = intervals[0][1];
//         int n = intervals.size();
//         for (int i = 1; i < n; ++i)
//         {
//             int nis = intervals[i][0];
//             int nib = intervals[i][1];

//             if (nis > ltb)
//             {
//                 ans += 2;
//                 lts = nib - 1;
//                 ltb = nib;
//             }
//             else
//             {
//                 if (lts < nis)
//                 {
//                     ans++;
//                     lts = ltb;
//                     ltb = nib;
//                 }
//             }
//         }

//         return ans;
//     }
// };

// /// @brief
// /// @param n
// /// @param m
// /// @param time
// /// @param cap
// /// @return
// bool pos(int n, int m, vector<int> &time, long long cap)
// {
//     int j = 0;
//     int sz = time.size();
//     for (int i = 1; i <= n; ++i)
//     {
//         long long left = cap;
//         while (m > 0)
//         {
//             if (j < sz && time[j] <= left)
//             {
//                 m--;
//                 left -= time[j];
//                 j++;
//             }
//             else
//                 break;
//         }
//         if (j >= m || m == 0)
//             break;
//     }
//     if (m == 0)
//         return true;

//     return false;
// }

// long long ayushGivesNinjatest(int n, int m, vector<int> time)
// {
//     long long sum = accumulate(time.begin(), time.end(), 0LL);
//     long long left = 0, right = sum;
//     long long ans = LLONG_MAX;
//     while (left <= right)
//     {
//         long long mid = left + (right - left) / 2;
//         bool happen = pos(n, m, time, mid);

//         if (happen)
//         {
//             right = mid - 1;
//             ans = mid;
//         }
//         else
//             left = mid + 1;
//     }

//     return ans;
// }

// bool pos(vector<int> &A, int B, long long cap)
// {

//     int n = A.size();
//     int j = 0;
//     for (int i = 1; i <= B; ++i)
//     {
//         long long left = cap;

//         while (B > 0)
//         {

//             if (A[j] <= left)
//             {
//                 left -= A[j];
//                 B--;
//                 j++;
//             }
//             else
//                 break;
//         }

//         if (B == 0)
//             return true;
//         return false;
//     }
// }

// int books(vector<int> &A, int B)
// {

//     int ans = -1;

//     int right = accumulate(A.begin(), A.end(), 0);

//     int left = 1;
//     while (left <= right)
//     {
//         int mid = left + (right - left) / 2;

//         bool happen = pos(A, B, mid);
//         if (happen)
//         {
//             ans = mid;
//             right = mid - 1;
//         }
//         else
//             left = mid + 1;
//     }

//     return ans;
// }

// int count(string &s, int len)
// {

//     map<vector<int>, int> hash;
//     vector<int> vec(26, 0);

//     int n = s.size();
//     for (int i = 0; i < len; ++i)
//     {
//         vec[s[i] - 'a']++;
//     }
//     hash[vec]++;
//     for (int i = len; i < n; ++i)
//     {
//         char rem = s[i - len];
//         vec[rem - 'a']--;
//         vec[s[i] - 'a']++;
//         hash[vec]++;
//     }
//     int ans = 0;
//     for (auto it = hash.begin(); it != hash.end(); ++it)
//     {
//         int b = it->second;
//         ans += (b * (b + 1) / 2);
//     }

//     return ans;
// }

// int sherlockAndAnagrams(string s)
// {
//     int n = s.size();
//     int ans = 0;
//     for (int i = 1; i <= n; ++i)
//     {
//         ans += count(s, i);
//     }
//     return ans;
// }

// long maximumSum(vector<long> a, long m)
// {
//     long long prefix = 0;
//     long long ans = 0;
//     set<long long> s;
//     int n = a.size();
//     long long sum = 0;
//     for (int i = 0; i < n; ++i)
//     {
//         prefix = (prefix + a[i] % m);
//         ans = max(ans, prefix);

//         auto it = s.upper_bound(prefix);
//         if (it != s.end())
//         {
//             ans = max(ans, prefix + m - *it);
//         }
//         s.insert(prefix);
//     }

//     return ans;
// }

// int dfs(vector<vector<bool>> &vis, vector<vector<int>> &matrix, int row, int col)
// {
//     int n = matrix.size(), m = matrix[0].size();
//     if (row < 0 || col < 0 || row >= n || col >= m)
//         return 0;
//     if (vis[row][col])
//         return 0;
//     if (matrix[row][col] == 0)
//         return 0;
//     vis[row][col] = true;
//     int up, down, left, right, dru, drd, dlu, dld;
//     up = dfs(vis, matrix, row - 1, col);
//     down = dfs(vis, matrix, row + 1, col);
//     left = dfs(vis, matrix, row, col - 1);
//     right = dfs(vis, matrix, row, col + 1);
//     dru = dfs(vis, matrix, row - 1, col + 1);
//     drd = dfs(vis, matrix, row + 1, col + 1);
//     dlu = dfs(vis, matrix, row - 1, col - 1);
//     dld = dfs(vis, matrix, row + 1, col - 1);

//     return 1 + up + down + left + right + dru + drd + dlu + dld;
// }

// int connectedCell(vector<vector<int>> matrix)
// {
//     int n = matrix.size(), m = matrix[0].size();
//     vector<vector<bool>> vis(n, vector<bool>(m, false));

//     int maxi = 0;

//     for (int i = 0; i < n; ++i)
//     {
//         for (int j = 0; j < m; ++j)
//         {
//             if (!vis[i][j])
//             {
//                 maxi = max(maxi, dfs(vis, matrix, i, j));
//             }
//         }
//     }
//     return maxi;
// }

// class Solution
// {
// public:
//     bool checkValidString(string s)
//     {
//         int n = s.size();
//         stack<int> st, st1;
//         int cnt = 0;

//         for (int i = 0; i < n; ++i)
//         {
//             if (s[i] == '(')
//                 st.push(i);
//             else if (s[i] == ')')
//             {
//                 if (st.size() > 0)
//                     st.pop();
//                 else if (st1.size() > 0)
//                 {
//                     st1.pop();
//                 }
//                 else
//                     return false;
//             }
//             else
//             {
//                 st1.push(i);
//             }
//         }
//         while (st.size() > 0)
//         {
//             if (st1.size() > 0)
//             {
//                 int pindex = st.top();
//                 int sindex = st1.top();
//                 if (sindex < pindex)
//                     return false;
//                 st.pop();
//                 st1.pop();
//             }
//             else
//                 return false;
//         }
//         return true;
//     }
// };

// class Solution
// {
// public:
//     int minimumFlips(int n)
//     {
//         bitset<32> a(n);
//         string s = a.to_string().substr(a.to_string().find('1'));
//         int cnt = 0;
//         int m = s.size();
//         int i = 0, j = m - 1;
//         while (i < j)
//         {
//             if (s[i] != s[j])
//                 cnt += 2;
//             i++;
//             j--;
//         }
//         return cnt;
//     }
// };

// class Solution
// {
// public:
//     int totalWaviness(int num1, int num2)
//     {
//         int ans = 0;
//         for (int i = num1; i <= num2; ++i)
//         {
//             string s = to_string(i);
//             int sz = s.size();
//             int j = 1;
//             while (j < sz - 1)
//             {
//                 if ((s[j] < s[j + 1] && s[j] < s[j - 1]) || (s[j] > s[j + 1] && s[j] > s[j - 1]))
//                     ans++;
//                 j++;
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int MOD = 1e+9;
//     int dfs(vector<vector<vector<int>>> &dp, vector<vector<int>> &grid, int k, int row, int col, int sum)
//     {

//         int n = grid.size();
//         int m = grid[0].size();

//         if (row >= n || col >= m)
//             return 0;
//         sum += grid[row][col];
//         if (dp[row][col][sum % k] != -1)
//             return dp[row][col][sum % k];

//         if (row == n - 1 && col == m - 1)
//         {
//             if (sum % k == 0)
//                 return dp[row][col][sum % k] = 1;
//             return dp[row][col][sum % k] = 0;
//         }

//         int down = dfs(dp, grid, k, row + 1, col, sum) % MOD;
//         int right = dfs(dp, grid, k, row, col + 1, sum) % MOD;
//         return dp[row][col][sum % k] = (down + right) % MOD;
//     }

//     int numberOfPaths(vector<vector<int>> &grid, int k)
//     {
//         int n = grid.size(), m = grid[0].size();
//         vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(k, -1)));
//         return dfs(dp, grid, k, 0, 0, 0);
//     }
// };

// int sum(vector<vector<int>> &dp, vector<vector<int>> &A, int idx, int row)
// {
//     int n = A.size();
//     if (idx >= n || row < 0 || row > 1)
//         return 0;
//     if (dp[row][idx] != -1)
//         return dp[row][idx];
//     int take = 0, dtake = 0;

//     int next_row = (row + 1) % 2;
//     take = A[row][idx] + max(sum(dp, A, idx + 2, row), sum(dp, A, idx + 2, next_row));
//     dtake = max(sum(dp, A, idx + 1, row), sum(dp, A, idx + 1, next_row));

//     return dp[row][idx] = max(dp[row][idx], max(take, dtake));
// }

// int adjacent(vector<vector<int>> &A)
// {
//     int n = A.size();
//     vector<vector<int>> dp(2, vector<int>(n + 1, -1));
//     return max(sum(dp, A, 0, 0), sum(dp, A, 0, 1));
// }

// class Solution
// {
// public:
//     int lengthOfLongestSubstring(string s)
//     {
//         int n = s.size();
//         int l = 0, r = n - 1;
//         vector<int> vec(26, -1);
//         int ans = 1;
//         while (l < n && r < n)
//         {
//             if (vec[s[r]] < 0)
//             {
//                 vec[s[r]] = r;
//             }
//             else
//             {
//                 if (l < vec[s[r]])
//                 {
//                     l = vec[s[r]] + 1;
//                 }
//                 vec[s[r]] = r;
//             }
//             ans = max(ans, r - l + 1);
//             r++;
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int knap(vector<vector<int>> &dp, vector<int> &nums, int idx, int sum)
//     {
//         int n = nums.size();

//         if (idx >= n)
//         {
//             if (sum % 3 == 0)
//                 return 0;
//             else
//                 return INT_MIN;
//         }
//         int rem = (sum + nums[idx]) % 3;
//         if (dp[idx][rem] != -1)
//             return dp[idx][rem];

//         int take = 0, dtake = 0;
//         take = nums[idx] + knap(dp, nums, idx + 1, sum);
//         dtake = knap(dp, nums, idx + 1, sum);

//         return dp[idx][rem] = max(max(take, dtake), dp[idx][rem]);
//     }

//     int maxSumDivThree(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<vector<int>> dp(n + 1, vector<int>(3, -1));
//         int a = knap(dp, nums, 0, 0);
//         return max(a, 0);
//     }
// };

// int move(vector<vector<int>> &dp, vector<vector<int>> &A, int row, int col)
// {

//     int n = A.size(), m = A[0].size();

//     if (col >= m || row >= n)
//         return 0;

//     if (dp[row][col] != -1)
//         return dp[row][col];

//     return dp[row][col] = A[row][col] + min(move(dp, A, row + 1, col), move(dp, A, row + 1, col + 1));
// }

// int solve(vector<vector<int>> &A)
// {
//     int n = A.size(), m = A[0].size();
//     vector<vector<int>> dp(n, vector<int>(m, -1));
//     return move(dp, A, 0, 0);
// }

// class Solution
// {
// public:
//     vector<bool> prefixesDivBy5(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<bool> ans(n, false);
//         int cnt = 0;

//         int base = 1;
//         for (int i = 0; i < n; ++i)
//         {
//             cnt += nums[i] * base;
//             if (cnt % 5 == 0)
//                 ans[i] = true;

//             base *= 2;
//         }
//         return ans;
//     }
// };

// int sum(vector<vector<int>> &dp, vector<vector<int>> &A, int row, int col)
// {

//     int n = A.size(), m = A[0].size();

//     if (row < 0 || row >= n || col < 0 || col >= m)
//         return 0;
//     if (row == n - 1 && col == m - 1)
//         return A[n - 1][m - 1];

//     return dp[row][col] = A[row][col] + min(sum(dp, A, row + 1, col), sum(dp, A, row, col + 1));
// }

// int minPathSum(vector<vector<int>> &A)
// {

//     int n = A.size();
//     int m = A[0].size();

//     vector<vector<int>> dp(n, vector<int>(m, -1));

//     return sum(dp, A, 0, 0);
// }

// class Solution
// {
// public:
//     vector<int> countDistinct(vector<int> &arr, int k)
//     {
//         // code here
//         unordered_map<int, int> hash;
//         vector<int> ans;
//         int n = arr.size();

//         for (int i = 0; i < k; ++i)
//         {
//             hash[arr[i]]++;
//         }

//         int l = 0, r = k;
//         while (l < n && r < n)
//         {
//             ans.push_back(hash.size());
//             hash[arr[l]]--;
//             if (hash[arr[l]] <= 0)
//                 hash.erase(arr[l]);
//             hash[arr[r]]++;
//             l++;
//             r++;
//         }
//         ans.push_back(hash.size());
//         return ans;
//     }
// };

// class Node
// {
// public:
//     int data;
//     Node *next;
//     Node(int x)
//     {
//         data = x;
//         next = NULL;
//     }
// };

// class Solution
// {
// public:
//     Node *nn(char a)
//     {
//         Node *temp = new Node(a - '0');
//         return temp;
//     }

//     Node *addTwoLists(Node *head1, Node *head2)
//     {
//         long int num1 = 0, num2 = 0;
//         Node *temp1 = head1;
//         Node *temp2 = head2;

//         while (temp1 != NULL)
//         {
//             num1 *= 10;
//             num1 += temp1->data;
//             temp1 = temp1->next;
//         }
//         while (temp2 != NULL)
//         {
//             num2 *= 10;
//             num2 += temp2->data;
//             temp2 = temp2->next;
//         }

//         long int total = num1 + num2;
//         string s = to_string(total);

//         Node *head = nn(s[0]);
//         Node *temp = head;
//         int n = s.size();
//         for (int i = 1; i < n; ++i)
//         {
//             temp->next = nn(s[i]);
//             temp = temp->next;
//         }

//         return head;
//     }
// };

// class Solution
// {
// public:
//     int smallestRepunitDivByK(int k)
//     {

//         long long int n = 1;
//         int cnt = 1;
//         if (gcd(k, 10) != 1)
//             return -1;

//         while (true)
//         {
//             int rem = n % k;
//             if (rem == 0)
//                 return cnt;

//             rem *= 10 + 1;
//             cnt++;
//         }

//         return -1;
//     }
// };

// class Solution
// {
// public:
//     long long get(long long l)
//     {

//         long long base = 1;
//         int i = 1;
//         long long cnt = 0;
//         while (cnt <= l)
//         {
//             int temp = (i + 1) / 2 * (min(2 * base - 1, l) - base + 1);
//             cnt += temp;
//             i++;
//             base *= 2;
//         }

//         return cnt;
//     }

//     long long minOperations(vector<vector<int>> &queries)
//     {

//         int n = queries.size();
//         long long ans = 0;

//         for (int i = 0; i < n; ++i)
//         {
//             ans += (get(queries[i][1]) - get(queries[i][0]) + 1) / 2;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool canJump(vector<int> &nums)
//     {
//         int n = nums.size();

//         for (int i = 0; i < n; ++i)
//         {
//             int next = nums[i];
//             if (next >= n - 1)
//                 return true;
//             for (int j = next + i; j >= 1; --j)
//             {
//                 if (nums[j] + j >= n - 1)
//                     return true;
//             }
//         }
//         return false;
//     }
// };

// int checkPath(vector<vector<int>> &A)
// {

//     pair<int, int> src, dest;
//     bool one = false, two = false;
//     int n = A.size();
//     int m = A[0].size();
//     for (int i = 0; i < n; ++i)
//     {
//         for (int j = 0; j < m; ++j)
//         {
//             if (A[i][j] == 1)
//             {
//                 src.first = i;
//                 src.second = j;
//                 one = true;
//             }

//             if (A[i][j] == 2)
//             {
//                 dest.first = i;
//                 dest.second = j;
//                 two = true;
//             }
//         }
//         if (one && two)
//             break;
//     }

//     vector<vector<bool>> vis(n, vector<bool>(m, false));

//     queue<pair<int, int>> q;
//     q.push(src);
//     vis[src.first][src.second] = true;

//     while (!q.empty())
//     {

//         int k = q.size();
//         for (int i = 0; i < k; ++i)
//         {

//             auto a = q.front();
//             q.pop();

//             if (a == dest)
//                 return 1;

//             vis[a.first][a.second] = true;
//             int x = a.first;
//             int y = a.second;
//             if (x + 1 < n && !vis[x + 1][y] && A[x + 1][y] != 0)
//             {
//                 q.push({x + 1, y});
//                 vis[x + 1][y] = true;
//             }

//             if (x - 1 >= 0 && !vis[x - 1][y] && A[x - 1][y] != 0)
//             {
//                 vis[x - 1][y] = true;
//                 q.push({x - 1, y});
//             }

//             if (y - 1 >= 0 && !vis[x][y - 1] && A[x][y - 1] != 0)
//             {
//                 q.push({x, y - 1});
//                 vis[x][y - 1] = true;
//             }

//             if (y + 1 < m && !vis[x][y + 1] && A[x][y + 1] != 0)
//             {
//                 q.push({x, y + 1});
//                 vis[x][y + 1] = true;
//             }
//         }
//     }

//     return 0;
// }

// class Solution
// {
// public:
//     bool check(vector<int> &piles, int h, int hr)
//     {

//         int sum = 0;
//         int n = piles.size();
//         for (int i = 0; i < n; ++i)
//         {
//             sum += ceil(double(piles[i]) / hr);
//         }

//         return sum <= hr;
//     }

//     int minEatingSpeed(vector<int> &piles, int h)
//     {
//         int maxi = *max_element(piles.begin(), piles.end());

//         int l = maxi, r = maxi;
//         int ans = maxi;
//         while (l <= r)
//         {
//             int mid = l + (r - l) / 2;
//             if (check(piles, h, mid))
//             {
//                 ans = mid;
//                 r = mid - 1;
//             }
//             else
//                 l = mid + 1;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool check(vector<int> &arr, int sum, int k)
//     {

//         int n = arr.size();
//         int cnt = 0;
//         int temp = sum;
//         for (int i = 0; i < n; ++i)
//         {
//             if (arr[i] > temp)
//             {
//                 cnt++;
//                 temp = sum;
//             }
//             temp -= arr[i];
//         }

//         if (cnt > k)
//             return false;

//         return true;
//     }

//     int findPages(vector<int> &arr, int k)
//     {
//         int maxi = INT_MIN;
//         int sum = 0;
//         int n = arr.size();

//         for (int i = 0; i < n; ++i)
//         {
//             maxi = max(maxi, arr[i]);
//             sum += arr[i];
//         }

//         int l = maxi, r = sum;
//         int ans = maxi;
//         while (l <= r)
//         {
//             int mid = l + (r - l) / 2;
//             if (check(arr, mid, k))
//             {
//                 ans = mid;
//                 r = mid - 1;
//             }
//             else
//                 l = mid + 1;
//         }

//         return ans;
//     }
// };

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int tt;
//     cin >> tt;
//     while (tt--)
//     {

//         int n;
//         cin >> n;
//         if (n & 1)
//         {
//             if (n > 3)
//             {
//                 int i = n - 3;
//                 i = max(i, 0);
//                 i /= 2;
//                 cout << i * (i + 1) + 1 << '\n';
//             }
//             else
//                 cout << 0 << '\n';
//         }
//         else
//         {
//             if (n > 3)
//             {
//                 int i = (n - 2) / 2;
//                 cout << i * i << '\n';
//             }
//             else
//                 cout << 0 << '\n';
//         }
//     }
//     return 0;
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int tt;
//     cin >> tt;
//     while (tt--)
//     {
//         int n;
//         cin >> n;
//         vector<int> A(n), B(n);
//         for (int i = 0; i < n; ++i)
//             cin >> A[i];
//         for (int i = 0; i < n; ++i)
//             cin >> B[i];
//         bool pos = true;
//         for (int i = 0; i < n - 1; ++i)
//         {
//             bool a = A[i] < A[i + 1];
//             bool b = B[i] < B[i + 1];
//             if (a != b)
//             {
//                 pos = false;
//                 break;
//             }
//         }

//         if (pos)
//             cout << "Yes" << '\n';
//         else
//             cout << "No" << '\n';
//     }
//     return 0;
// }

// class Solution
// {
// public:
//     int cntSubarrays(vector<int> &arr, int k)
//     {
//         int n = arr.size();
//         unordered_map<int, int> hash;
//         int ans = 0, sum = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             sum += arr[i];
//             if (hash.find(sum - k) != hash.end())
//                 ans++;
//             hash[sum]++;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     long long maxSubarraySum(vector<int> &nums, int k)
//     {
//         // Maintain minimum prefix sum ending at every possible index%k.
//         unordered_map<int, long long> hash;

//         long long sum = 0;
//         int n = nums.size();
//         long long maxi = LLONG_MIN;
//         for (int i = 0; i < n; ++i)
//         {

//             sum += nums[i];
//             if (hash.find(i % k) != hash.end())
//             {
//                 maxi = max(maxi, sum - hash[i % k]);
//                 hash[i % k] = min(hash[i % k], sum);
//             }
//             else
//                 hash[i % k] = sum;

//             if ((i + 1) % k == 0)
//                 maxi = max(maxi, sum);
//         }

//         return maxi;
//     }
// };

// vector<int> addArrays(vector<int> &A, vector<int> &B)
// {
//     int n = A.size(), m = B.size();
//     int i = n - 1, j = m - 1, carry = 0;
//     vector<int> ans;
//     while (i >= 0 || j >= 0)
//     {
//         int a = 0, b = 0;
//         if (i >= 0)
//             a = A[i];
//         if (j >= 0)
//             b = B[j];
//         int sum = a + b + carry;
//         int put = (sum) % 10;
//         carry = sum / 10;
//         ans.push_back(put);
//         i--;
//         j--;
//     }
//     reverse(ans.begin(), ans.end());
// }

// bool check(vector<int> &arr, int num, int m)
// {

//     int n = arr.size();
//     int temp = num;
//     int st = 1;

//     for (int i = 0; i < n; ++i)
//     {
//         if (temp < arr[i])
//         {
//             temp = num;
//             st++;
//         }
//         temp -= arr[i];
//     }
//     return st <= m;
// }

// int findPages(vector<int> &arr, int n, int m)
// {
//     // Write your code here.

//     if (m > n)
//         return -1;

//     int l = *max_element(arr.begin(), arr.end());
//     int r = 1e9;
//     int ans;
//     while (l <= r)
//     {

//         int mid = l + (r - l) / 2;
//         if (check(arr, mid, m))
//         {
//             ans = mid;
//             r = mid - 1;
//         }
//         else
//             l = mid + 1;
//     }

//     return ans;
// }

// int canJump(vector<int> &A)
// {
//     int maxi = 0;
//     int n = A.size();

//     for (int i = 0; i < n; ++i)
//     {
//         if (i > maxi)
//             return 0;

//         maxi = max(maxi, i + A[i]);
//     }

//     return 1;
// }

// class Solution
// {
// public:
//     int nums;
//     int dfs(vector<vector<int>> &adj, vector<bool> &vis, vector<int> &values, int current, int parent, int k)
//     {

//         int sz = adj[current].size();
//         int temp = 0;
//         for (int i = 0; i < sz; ++i)
//         {
//             int next = adj[current][i];
//             if (!vis[next])
//             {
//                 vis[next] = true;
//                 temp += dfs(adj, vis, values, next, current, k);
//             }
//         }
//         temp = temp % k;
//         if (temp == 0)
//             nums++;

//         return temp;
//     }

//     int maxKDivisibleComponents(int n, vector<vector<int>> &edges, vector<int> &values, int k)
//     {
//         int n = values.size();
//         vector<vector<int>> adj(n);
//         nums = 0;

//         for (int i = 0; i < n - 1; ++i)
//         {

//             int n1 = edges[i][0];
//             int n2 = edges[i][1];
//             adj[n1].push_back(n2);
//             adj[n2].push_back(n1);
//         }
//         vector<bool> vis(n, false);

//         dfs(adj, vis, values, 0, -1, k);
//         return nums;
//     }
// };

// class Solution
// {
// public:
//     int firstMissingPositive(vector<int> &nums)
//     {
//         int n = nums.size();
//         for (int i = 0; i < n; ++i)
//         {
//             int idx = nums[i] - 1;
//             if (idx >= 0 && idx < n)
//                 nums[idx] = nums[i];
//         }

//         for (int i = 0; i < n; ++i)
//         {
//             if (i + 1 != nums[i])
//                 return i + 1;
//         }

//         return n + 1;
//     }
// };

// #include <bits/stdc++.h>

// class BinaryTreeNode
// {
// public:
//     int data;
//     BinaryTreeNode *left;
//     BinaryTreeNode *right;

//     BinaryTreeNode(int data)
//     {
//         this->data = data;
//         left = NULL;
//         right = NULL;
//     }
// };

// int dfs(BinaryTreeNode *root, int value)
// {

//     if (root == NULL)
//         return 0;

//     int current = root->data;

//     int newcurrent = 0;
//     newcurrent += dfs(root->left, current);
//     newcurrent += dfs(root->right, current);

//     root->data = max(newcurrent, value);
//     return root->data;
// }

// void changeTree(BinaryTreeNode *root)
// {
//     // Write your code here.

//     dfs(root, 0);
// }

// class Solution
// {
// public:
//     vector<int> nextGreaterElements(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<int> ans(n);

//         stack<int> st1, st2;

//         for (int i = 0; i < n; ++i)
//         {
//             st1.push(i);
//         }

//         for (int i = n - 1; i >= 0; --i)
//         {

//             while (!st2.empty() && st2.top() <= nums[i])
//                 st2.pop();

//             if (!st2.empty())
//                 ans[i] = st2.top();

//             if (st2.empty() || st2.top() <= nums[i])
//             {

//                 while (!st1.empty() && nums[st1.top()] <= nums[i])
//                 {
//                     st1.pop();
//                 }

//                 if (!st1.empty())
//                     ans[i] = nums[st1.top()];
//                 else
//                     ans[i] = -1;
//             }

//             st2.push(nums[i]);
//         }
//         return ans;
//     }
// };

// string solve(string A, string B)
// {

//     int correct = 0;
//     int n = A.size();
//     vector<int> vec1(10), vec2(10);
//     for (int i = 0; i < n; ++i)
//     {
//         if (A[i] != B[i])
//         {
//             vec1[A[i]]++;
//             vec2[B[i]]++;
//         }
//         else
//             correct++;
//     }
//     int another = 0;
//     for (int i = 0; i < 10; ++i)
//         another += min(vec1[i], vec2[i]);
//     string s = "";
//     s += to_string(correct);
//     s += 'A';
//     s += to_string(another);
//     s += 'B';
//     return s;
// }

// class Solution
// {
// public:
//     int countElements(vector<int> &nums, int k)
//     {
//         sort(nums.begin(), nums.end());
//         int ans = 0;
//         int num = nums[0];
//         int n = nums.size();
//         unordered_map<int, int> hash;
//         for (int i = 0; i < n; ++i)
//             hash[nums[i]]++;
//         auto it = nums.begin();
//         while (true && it != nums.end())
//         {
//             it = upper_bound(nums.begin(), nums.end(), num);
//             int count = nums.end() - it;
//             if (count >= k)
//                 ans += hash[num];
//             else
//                 break;
//             num = *it;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     long long reve(int n)
//     {
//         string s = to_string(n);
//         reverse(s.begin(), s.end());
//         return (long long)stoi(s);
//     }
//     // long long strip(int n){
//     //     while(n>0 && n%10 ==0) n/=10;
//     //     return (long long)n;
//     // }

//     int minMirrorPairDistance(vector<int> &nums)
//     {
//         int n = nums.size();
//         unordered_map<int, int> hash;
//         vector<long long> rev;

//         for (int i = 0; i < n - 1; ++i)
//         {
//             rev.push_back(reve(nums[i]));
//             hash[nums[i]] = i;
//         }
//         int ans = INT_MAX;
//         for (int i = 0; i < n; ++i)
//         {
//             long long a = rev[i];
//             if (hash.find(a) != hash.end())
//             {
//                 int idx = hash[a];
//                 if (idx > i)
//                     ans = min(ans, abs(idx - i));
//             }
//         }

//         if (ans == INT_MAX)
//             return -1;

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int minSubarray(vector<int> &nums, int p)
//     {
//         long long sum = accumulate(nums.begin(), nums.end(), 0LL);
//         int rm = sum % p;
//         if (rm == 0)
//             return 0;
//         int n = nums.size();
//         unordered_map<long long, int> hash;
//         hash[0] = -1;
//         long long temp = 0;
//         int ans = INT_MAX;

//         for (int i = 0; i < n; ++i)
//         {
//             temp += nums[i];

//             int rem = temp % p;
//             long long left = abs(rm - rem);
//             if (rem >= rm)
//                 left = rem - rm;
//             else
//                 left = p - abs(rem - rm);

//             if (hash.find(left) != hash.end())
//             {
//                 int che = INT_MAX;
//                 che = i - hash[left];
//                 ans = min(ans, che);
//             }
//             hash[rem] = i;
//         }

//         if (ans == INT_MAX || ans == n)
//             return -1;
//         return ans;
//     }
// };

// // #include <bits/stdc++.h>

// // template <typename T>
// // class TreeNode
// // {
// // public:
// //     T data;
// //     TreeNode<T> *left;
// //     TreeNode<T> *right;

// //     TreeNode(T data)
// //     {
// //         this->data = data;
// //         left = NULL;
// //         right = NULL;
// //     }
// // };

// // void dfs(TreeNode<int> *root, int distance, map<int, pair<int, int>> &hash, int depth)
// // {

// //     if (root == NULL)
// //         return;
// //     if (hash.find(distance) == hash.end())
// //         hash[distance] = {root->data, depth};
// //     else
// //     {
// //         if (hash[distance].second <= depth)
// //             hash[distance] = {root->data, depth};
// //     }
// //     dfs(root->left, distance - 1, hash, depth + 1);

// //     dfs(root->right, distance + 1, hash, depth + 1);
// // }

// // vector<int> bottomView(TreeNode<int> *root)
// // {
// //     // Write your code here.
// //     map<int, pair<int, int>> hash;
// //     vector<int> ans;
// //     dfs(root, 0, hash, 0);

// //     for (auto it = hash.begin(); it != hash.end(); ++it)
// //         ans.push_back(it->second.first);

// //     return ans;
// // }

// class Solution
// {
// public:
//     bool check(vector<int> &batteries, int k, int n)
//     {

//         int sz = batteries.size();
//         int cnt = 0;
//         int temp = k;
//         int forw = 0;
//         long long sum = 0;

//         for (int i = 0; i < sz; ++i)
//         {
//             if (batteries[i] < k)
//             {
//                 sum += batteries[i];
//                 cnt++;
//             }
//         }
//         long long temp = sum / (long long)cnt;
//         if (temp >= k)
//             return true;

//         return false;
//     }
//     long long maxRunTime(int n, vector<int> &batteries)
//     {
//         long long r = accumulate(batteries.begin(), batteries.end(), 0LL);
//         long long l = 0;

//         long long ans = 0;

//         while (l <= r)
//         {
//             long long mid = l + (r - l) / 2;

//             if (check(batteries, mid, n))
//             {
//                 ans = mid;
//                 l = mid + 1;
//             }
//             else
//                 r = mid - 1;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int countTrapezoids(vector<vector<int>> &points)
//     {
//         unordered_map<int, int> hash;
//         long int ans = 0, sum = 0;

//         int n = points.size();

//         for (int i = 0; i < n; ++i)
//         {
//             hash[points[i][1]]++;
//         }
//         int MOD = 1e9 + 7;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {
//             int nn = it->second;
//             int a = nn * (nn - 1) / 2;
//             int news = (a * sum) % MOD;
//             ans = (ans + news) % MOD;
//             sum += a;
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool canJump(vector<int> &nums)
//     {
//         int maxi = 0;
//         int n = nums.size();

//         for (int i = 0; i < n; ++i)
//         {
//             if (maxi > i)
//                 return false;
//             maxi = max(maxi, i + nums[i]);
//         }
//         return true;
//     }
// };

// class Solution
// {
// public:
//     int minimumEffortPath(vector<vector<int>> &heights)
//     {

//         priority_queue<tuple<int, int, int>,         // 1. Data Type
//                        vector<tuple<int, int, int>>, // 2. Container
//                        greater<tuple<int, int, int>> // 3. Comparator (Min-Heap)
//                        >
//             pq;

//         int n = heights.size();
//         int m = heights[0].size();
//         vector<vector<bool>> vis(n, vector<bool>(m, false));
//         vector<int> a{1, 0, -1, 0};
//         vector<int> b{0, 1, 0, -1};
//         pq.push({0, 0, 0});
//         while (!pq.empty())
//         {

//             auto [effortsf, x, y] = pq.top();
//             if (x == n - 1 && y == m - 1)
//                 return effortsf;

//             vis[x][y] = true;
//             for (int i = 0; i < 4; ++i)
//             {
//                 int nx = x + a[i];
//                 int ny = y + b[i];
//                 int cv = heights[x][y];
//                 if (nx < n && nx >= 0 && ny < m && ny >= 0 && !vis[nx][ny])
//                 {
//                     int neffort = max(abs(heights[nx][ny] - cv), effortsf);
//                     pq.push({neffort, nx, ny});
//                 }
//             }
//         }

//         return -1;
//     }
// };

// // User function template for C++

// class Solution
// {
// public:
//     void floydWarshall(vector<vector<int>> &dist)
//     {
//         // Code here
//         int n = dist.size();
//         for (int i = 0; i < n; ++i)
//         {
//             int via_idx = i;
//             for (int i = 0; i < n; ++i)
//             {
//                 int l = i;
//                 for (int j = 0; j < n; ++j)
//                 {
//                     int r = j;
//                     if (dist[l][via_idx] != 1e8 && dist[via_idx][r] != 1e8)
//                         dist[i][j] = min(dist[l][via_idx] + dist[via_idx][r], dist[i][j]);
//                 }
//             }
//         }
//     }
// };

// class Solution
// {
// public:
//     long subarrayXor(vector<int> &arr, int k)
//     {
//         long ans = 0;
//         int n = arr.size();

//         unordered_map<int, int> hash;
//         hash[0] = 1;
//         long int xo = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             xo ^= arr[i];
//             if (hash.find(xo ^ k) != hash.end())
//             {
//                 ans += hash[xo ^ k];
//             }
//             hash[xo]++;
//         }

//         return ans;
//     }
// };

// #include <bits/stdc++.h>
// int getLongestSubarray(vector<int> &nums, int k)
// {
//     // Write your code here
//     unordered_map<int, int> hash;

//     int n = nums.size();
//     hash[0] = -1;
//     long int sum = 0;
//     int ans = 0;
//     for (int i = 0; i < n; ++i)
//     {
//         sum += nums[i];
//         int check = sum - k;

//         if (hash.find(check) != hash.end())
//             ans = max(ans, i - hash[check]);
//         else
//             hash[sum] = i;
//     }

//     return ans;
// }

// class Solution
// {
// public:
//     int countTrapezoids(vector<vector<int>> &points)
//     {
//         unordered_map<double, unordered_set<double>> hash;

//         int n = points.size();

//         for (int i = 0; i < n; ++i)
//         {
//             double x1 = points[i][0];
//             double y1 = points[i][1];
//             for (int j = i + 1; j < n; ++j)
//             {
//                 double x2 = points[j][0];
//                 double y2 = points[j][1];
//                 double m = (y2 - y1) / (x2 - x1);
//                 double c = y2 - m * x2;
//                 hash[m].insert(c);
//             }
//         }

//         int ans = 0;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {

//             int sz = it->second.size();

//             ans += sz * (sz - 1) / 2;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int countTrapezoids(vector<vector<int>> &points)
//     {
//         map<pair<int, int>, unordered_map<int, int>> hash;
//         map<pair<int, int>, int> mp;

//         int n = points.size();

//         for (int i = 0; i < n; ++i)
//         {
//             int x1 = points[i][0];
//             int y1 = points[i][1];
//             for (int j = i + 1; j < n; ++j)
//             {
//                 int x2 = points[j][0];
//                 int y2 = points[j][1];
//                 int A = y2 - y1;
//                 int B = x2 - x1;
//                 int C = B * y1 - A * x1;

//                 mp[{x1 + x2, y1 + y2}]++;

//                 int g = std::gcd(std::gcd(abs(A), abs(B)), abs(C));

//                 if (g)
//                     A /= g, B /= g, C /= g;

//                 if (B < 0 || (B == 0 && A < 0))
//                 {
//                     B = -B;
//                     A = -A;
//                     C = -C;
//                 }
//                 hash[{A, B}][C]++;
//                 if (hash[{A, B}][C] > 1 && mp[{x1 + x2, y1 + y2}] > 0)
//                     continue;
//                 mp[{x1 + x2, y1 + y2}]++;
//             }
//         }

//         int ans = 0;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {

//             int add = 0;
//             int sub = 0;
//             for (auto it2 = it->second.begin(); it2 != it->second.end();
//                  ++it2)
//             {
//                 sub += it2->second * (it2->second - 1) / 2;
//                 add += it2->second;
//             }
//             ans += add * (add - 1) / 2 - sub;
//         }
//         for (auto it = mp.begin(); it != mp.end(); ++it)
//         {
//             int temp = it->second;
//             ans -= temp * (temp - 1) / 2;
//         }

//         return ans;
//     }
// };
// class Solution
// {
// public:
//     int countPartitions(vector<int> &nums)
//     {

//         int n = nums.size();
//         vector<int> suf(n, 0);
//         int sum = 0;

//         for (int i = n - 1; i >= 0; --i)
//         {
//             suf[i] = sum;
//             sum += nums[i];
//         }

//         sum = 0;
//         int ans = 0;
//         for (int i = 0; i < n - 1; ++i)
//         {
//             sum += nums[i];
//             int temp = sum - suf[i];
//             if (!(temp % 2))
//                 ans++;
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int countCollisions(string directions)
//     {
//         int n = directions.size();

//         int ans = 0;
//         int l = 0;
//         int dub = 0;
//         int r = 0;
//         for (int i = n - 1; i >= 0; --i)
//         {
//             char cur1 = directions[i];
//             if (directions[i] == 'L')
//                 l++;
//             else if (l > 0)
//             {
//                 ans += l;
//                 l = 0;
//             }

//             char cur2 = directions[n - i - i];
//             if (cur2 == 'R')
//                 r++;
//             else if (r > 0)
//             {

//                 ans += r;
//                 r = 0;
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int countTrapezoids(vector<vector<int>> &points)
//     {
//         map<pair<int, int>, unordered_map<int, int>> hash;
//         map<pair<int, int>, unordered_map<int, map<pair<int, int>, int>>> mp;

//         int n = points.size();
//         int count = 0;

//         for (int i = 0; i < n; ++i)
//         {
//             int x1 = points[i][0];
//             int y1 = points[i][1];
//             for (int j = i + 1; j < n; ++j)
//             {
//                 int x2 = points[j][0];
//                 int y2 = points[j][1];
//                 int A = y2 - y1;
//                 int B = x2 - x1;
//                 int C = B * y1 - A * x1;

//                 int g = std::gcd(std::gcd(abs(A), abs(B)), abs(C));

//                 if (g)
//                     A /= g, B /= g, C /= g;

//                 if (B < 0 || (B == 0 && A < 0))
//                 {
//                     B = -B;
//                     A = -A;
//                     C = -C;
//                 }
//                 hash[{A, B}][C]++;

//                 mp[{A, B}][C][{x1 + x2, y1 + y2}]++;
//                 if (mp[{A, B}][C][{x1 + x2, y1 + y2}] == 1)
//                     count++;
//             }
//         }

//         int ans = 0;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {

//             int add = 0;
//             int sub = 0;
//             for (auto it2 = it->second.begin(); it2 != it->second.end();
//                  ++it2)
//             {
//                 sub += it2->second * (it2->second - 1) / 2;
//                 add += it2->second;
//             }
//             ans += add * (add - 1) / 2 - sub;
//         }
//         // for (auto it = mp.begin(); it != mp.end(); ++it) {
//         //     int temp = it->second;
//         //     ans -= temp * (temp - 1) / 2;
//         // }

//         return ans - count;
//     }
// };

// class Solution
// {
// public:
//     vector<int> asteroidCollision(vector<int> &asteroids)
//     {
//         vector<int> ans;
//         stack<int> st;
//         int n = asteroids.size();
//         st.push(asteroids[0]);

//         for (int i = 1; i < n; ++i)
//         {
//             int cur = asteroids[i];
//             int abs_cur = abs(cur);
//             if (!st.empty())
//             {
//                 if (st.top() * cur >= 0)
//                     st.push(cur);
//                 continue;
//             }
//             while (!st.empty())
//             {
//                 if (st.top() * cur <= 0)
//                 {

//                     int topper = st.top();
//                     int abs_topper = abs(topper);
//                     if (abs_topper == abs_cur)
//                     {
//                         st.pop();
//                         break;
//                     }

//                     else
//                     {
//                         if (abs_cur > abs_topper)
//                         {
//                             st.pop();
//                             if (st.empty())
//                             {
//                                 st.push(abs_cur * (abs_cur / cur));
//                                 break;
//                             }
//                         }
//                         else
//                         {

//                             break;
//                         }
//                     }
//                 }
//             }
//         }

//         while (!st.empty())
//         {
//             ans.push_back(st.top());
//             st.pop();
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     string toBinary(int x)
//     {
//         if (x == 0)
//             return "0";
//         string s = "";
//         while (x > 0)
//         {
//             s += char('0' + (x % 2));
//             x /= 2;
//         }
//         reverse(s.begin(), s.end());
//         return s;
//     }

//     int binaryToDecimal(string s)
//     {
//         int result = 0;
//         for (char c : s)
//         {
//             result = result * 2 + (c - '0');
//         }
//         return result;
//     }

//     vector<int> minOperations(vector<int> &nums)
//     {

//         int n = nums.size();
//         vector<int> ans(n);

//         for (int i = 0; i < n; ++i)
//         {
//             string temp = toBinary(nums[i]);
//             int l = 0, r = temp.size() - 1;
//             while (l <= r)
//             {
//                 temp[r] = temp[l];
//                 r--;
//                 l++;
//             }
//             ans[i] = abs(nums[i] - binaryToDecimal(temp));
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int binaryToDecimal(const string &s)
//     {
//         int result = 0;
//         for (char c : s)
//         {
//             result = result * 2 + (c - '0');
//         }
//         return result;
//     }

//     int toBinary(int x)
//     {
//         if (x == 0)
//             return 0;
//         string s;
//         while (x > 0)
//         {
//             s.push_back((x & 1) ? '1' : '0');
//             x >>= 1;
//         }
//         return binaryToDecimal(s);
//     }

//     bool comp(int &a, int &b)
//     {
//         int a1 = toBinary(a);
//         int b1 = toBinary(b);
//         if (a1 == b1)
//             return a < b;
//         return a1 < b1;
//     }
//     vector<int> sortByReflection(vector<int> &nums)
//     {
//         sort(nums.begin(), nums.end(), comp);
//         return nums;
//     }
// };
// // ©leetcode

// class Solution
// {
// public:
//     // const int MAXN = 500000;
//     vector<bool> prime;

//     void precompute()
//     {
//         prime.resize(500000, true);
//         prime[0] = prime[1] = false;
//         for (int i = 2; i * i <= 500000; i++)
//             if (prime[i])
//                 for (int j = i * i; j <= 500000; j += i)
//                     prime[j] = false;
//     }

//     Solution() { precompute(); }

//     int largestPrime(int n)
//     {

//         int ans = 0;
//         int limit = prime.size();
//         int sum = 0;
//         int i = -1;
//         while (sum < n && i < limit)
//         {
//             i++;
//             if (!prime[i])
//                 continue;
//             sum += i + 2;
//             if (sum > n)
//                 break;
//             if (prime[sum])
//                 ans = sum;
//         }

//         return ans;
//     }
// };
// // ©leetcode

// class Solution
// {
// public:
//     long long totalScore(int hp, vector<int> &damage, vector<int> &requirement)
//     {
//         long long ans = 0;
//         int n = damage.size();

//         vector<int> pref(n);
//         long long sum = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             pref[i] = sum;
//             sum += damage[i];
//         }

//         sum = 0;
//         int l = 0;
//         for (int i = 0; i < n; ++i)
//         {

//             sum += damage[i];
//             long long left = hp - sum + pref[l];
//             while (left < requirement[i] && l <= i)
//             {
//                 l++;
//                 left = hp - sum + pref[l];
//             }
//             ans += i - l + 1;
//         }
//         return ans;
//     }
// };

// int solve(vector<int> &A)
// {
//     unordered_map<int, int> hash;
//     int c0 = 0, c1 = 0;

//     int n = A.size();
//     int ans = 0;

//     for (int i = 0; i < n; ++i)
//     {
//         if (A[i] == 0)
//             c0++;
//         else
//             c1++;
//         int s = c1 - c0;
//         if (hash.find(s - 1) != hash.end())
//         {
//             ans = max(ans, i - hash[s - 1]);
//         }
//         if (hash.find(s) == hash.end())
//             hash[s] = i;
//     }
//     return ans;
// }

// class Solution
// {
// public:
//     int countTriples(int n)
//     {
//         int ans = 0;
//         for (int i = 1; i <= n; ++i)
//         {
//             for (int j = i; j <= n; ++j)
//             {
//                 if (i * i + j * j <= n * n)
//                     ans += 2;
//             }
//         }

//         return ans;
//     }
// };

// vector<int> slidingMaximum(const vector<int> &A, int B)
// {

//     vector<int> ans;
//     int n = A.size();
//     deque<int> q;
//     for (int i = 0; i < B; ++i)
//     {
//         while (!q.empty() && A[q.back()] < A[i])
//         {
//             q.pop_back();
//         }
//         q.push_back(i);
//     }
//     ans.push_back(A[q.front()]);
//     for (int i = B; i < n; ++i)
//     {
//         while (!q.empty() && A[q.back()] < A[i])
//         {
//             q.pop_back();
//         }
//         while (!q.empty() && q.back() <= i - B)
//             q.pop_back();
//         q.push_back(i);
//         ans.push_back(A[q.front()]);
//     }
//     return ans;
// }

// class Solution
// {
// public:
//     int specialTriplets(vector<int> &nums)
//     {
//         int ans = 0;
//         unordered_map<int, int> hash, temp;
//         int n = nums.size();
//         for (int i = 2; i < n; ++i)
//             hash[nums[i]]++;
//         temp[nums[0]]++;
//         int mod = 1e9 + 7;
//         for (int i = 1; i < n; ++i)
//         {
//             temp[nums[i]]++;
//             int right = hash[nums[i] * 2] - temp[nums[i] * 2];
//             int left = temp[nums[i] * 2];

//             ans = (ans + left * right) % mod;
//         }

//         return ans;
//     }
// };

// string lcp(string &a, string &b)
// {
//     int n = a.size();
//     int m = b.size();
//     string ans = "";
//     for (int i = 0; i < min(n, m); ++i)
//     {
//         if (a[i] == b[i])
//             ans += a[i];
//         else
//             return ans;
//     }
//     return "";
// }

// string longestCommonPrefix(vector<string> &A)
// {

//     int n = A.size();
//     string first = "";
//     if (n >= 1)
//         first = A[0];
//     else
//         return "";
//     for (int i = 1; i < n; ++i)
//     {
//         first = lcp(first, A[i]);
//         if (first == "")
//             return "";
//     }

//     return first;
// }

// class Solution
// {
// public:
//     int countPermutations(vector<int> &complexity)
//     {
//         int mini = complexity[0];
//         int n = complexity.size();

//         for (int i = 1; i < n; ++i)
//         {
//             if (complexity[i] == mini)
//                 return 0;
//         }
//         long int ans = 1;
//         int mod = 1e9 + 7;
//         for (int i = n - 1; i >= 1; --i)
//         {
//             ans = (ans * i) % mod;
//         }

//         return ans;
//     }
// };

// int solve(vector<int> &A, int B)
// {

//     int n = A.size();
//     if (n == 1)
//         return n;

//     sort(A.begin(), A.end());

//     int a = A[0];

//     for (int i = 1; i < n; ++i)
//     {
//         if (A[i] - a != 0 && A[i] - a != B && A[i] - a != 2 * B)
//             return 0;
//     }
//     return 1;
// }

// #pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
// #include <bits/stdc++.h>

// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int tt;
//     cin >> tt;
//     while (tt--)
//     {
//         int n;
//         cin >> n;
//         vector<int> ans;
//         unordered_map<string, int> hash;
//         string a;
//         int c;
//         for (int i = 0; i < 3 * n; ++i)
//         {
//             cin >> a >> c;
//             hash[a] += c;
//         }

//         for (auto it = hash.begin(); it != hash.end(); ++it)
//             ans.push_back(it->second);

//         sort(ans.begin(), ans.end());
//         for (int i = 0; i < hash.size(); ++i)
//             cout << ans[i] << '\n';
//     }
//     return 0;
// }

// #pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
// #include <bits/stdc++.h>

// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int tt;
//     cin >> tt;
//     while (tt--)
//     {

//         unordered_map<int, int> hash;
//         int n;
//         cin >> n;
//         int cnt = 0, a = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             cin >> a;
//             hash[a]++;
//         }

//         int ans = n;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {
//             int change = n - it->second;
//             ans = min(ans, change * it->first);
//         }

//         cout << ans << '\n';
//     }
//     return 0;
// }

// #pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
// #include <bits/stdc++.h>

// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int tt;
//     cin >> tt;
//     while (tt--)
//     {

//         int n;
//         cin >> n;
//         int a;
//         unordered_map<int, int> hash;
//         for (int i = 0; i < 2 * n; ++i)
//         {
//             cin >> a;
//             hash[a]++;
//         }
//         bool pos = true;
//         for (auto it = hash.begin(); it != hash.end(); ++it)
//         {
//             if (it->second == 1)
//             {
//                 pos = false;
//                 break;
//             }
//         }
//         if (pos)
//             cout << "YES";
//         else
//             cout << "NO";
//         cout << '\n';
//     }
//     return 0;
// }

// // class Solution
// // {
// // public:
// //     int ans = 0;
// //     int dfs(map<TreeNode*t,int>& hash, TreeNode *n)
// //     {

// //         if (n == NULL)
// //             return 0;

// //         if (hash.find(n) != hash.end())
// //             return hash.end();
// //         int a = 0, b = 0;
// //         a = max(a, dfs(hash, n->left));
// //         b = max(a, dfs(hash, n->right));
// //         int value = n->val;
// //         ans = max(ans, val + a + b);
// //         return hash[n] = max(value, value + max(a, b));
// //     }

// //     int maxPathSum(TreeNode *root)
// //     {
// //         map<TreeNode *, int> hash;
// //         ans = max(ans, dfs(hash, root));
// //         return ans;
// //     }
// // };

// class Solution
// {
// public:
//     int countCoveredBuildings(int n, vector<vector<int>> &buildings)
//     {
//         unordered_map<string, int> mini, maxi;
//         int n = buildings.size();
//         for (int i = 0; i < n; ++i)
//         {
//             int x = buildings[i][0];
//             string xx = "x" + to_string(x);
//             int y = buildings[i][1];
//             string yy = "y" + to_string(y);
//             if (maxi.find(xx) != maxi.end())
//                 maxi[xx] = max(maxi[xx], y);
//             else
//                 maxi[xx] = y;
//             if (mini.find(xx) != mini.end())
//                 mini[xx] = min(mini[xx], y);
//             else
//                 mini[xx] = y;
//             if (maxi.find(yy) != maxi.end())
//                 maxi[yy] = max(maxi[yy], x);
//             else
//                 maxi[yy] = x;
//             if (mini.find(yy) != mini.end())
//                 mini[yy] = min(mini[yy], x);
//             else
//                 mini[yy] = x;
//         }

//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             int x = buildings[i][0];
//             string xx = "x" + to_string(x);
//             int y = buildings[i][1];
//             string yy = "y" + to_string(y);
//             int llx = mini[xx];
//             int ulx = maxi[xx];
//             int lly = mini[yy];
//             int uly = maxi[yy];
//             if (y < ulx && y > llx && x < uly && x > lly)
//                 ans++;
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool cmp(vector<string> &v1, vector<string> &v2)
//     {

//         if (v1[1] == v2[1])
//             return v1[0] > v2[0];

//         return v1[1] < v2[1];
//     }
//     vector<int> countMentions(int numberOfUsers, vector<vector<string>> &events)
//     {
//         vector<int> ans(numberOfUsers, 0);
//         int n = events.size();
//         sort(events.begin(), events.end(), cmp);
//         deque<pair<int, int>> dq;

//         int cnt = 0;

//         for (auto &v : events)
//         {

//             string &event = v[0];
//             int ts = stoi(v[1]);
//             string &mention = v[2];
//             while (!dq.empty() && dq.front().first <= ts)
//                 dq.pop_front();
//             if (event == "OFFLINE")
//             {

//                 dq.push_back({ts + 60, stoi(mention)});
//             }
//             else
//             {
//                 if (mention == "ALL")
//                 {
//                     cnt++;
//                 }
//                 else if (mention == "HERE")
//                 {
//                     cnt++;
//                     for (auto [ts, id] : dq)
//                     {
//                         ans[id]--;
//                     }
//                 }
//                 else
//                 {
//                     string temp = "";
//                     for (char c : mention)
//                     {
//                         if (c <= '9' && c >= '0')
//                             temp += c;
//                         else
//                         {
//                             if (temp.size())
//                             {
//                                 ans[stoi(temp)]++;
//                                 temp = "";
//                             }
//                         }
//                     }
//                 }
//             }
//         }

//         for (int i = 0; i < ans.size(); ++i)
//             ans[i] += cnt;

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int minDeletionSize(vector<string> &strs)
//     {
//         int n = strs.size();
//         int m = strs[0].size();
//         vector<int> dp(m, 1);
//         int maxi = 0;
//         for (int i = 0; i < m; ++i)
//         {
//             for (int j = i + 1; j < m; ++j)
//             {
//                 int cnt = 0;
//                 for (int k = 0; k < n; ++k)
//                 {
//                     if (strs[k][j] >= strs[k][i])
//                         cnt++;
//                 }
//                 if (cnt == n)
//                     dp[j] = max(dp[j], dp[i] + 1);
//                 maxi = max(maxi, dp[j]);
//             }
//         }

//         return m - maxi;
//     }
// };

// class Solution
// {
// public:
//     int bestClosingTime(string customers)
//     {
//         int pen = 0;
//         int no_customers = 0;
//         int n = customers.size();
//         vector<int> vec(n, 0);
//         int x = 0;
//         for (int i = n - 1; i >= 0; --i)
//         {
//             if (customers[i] == 'Y')
//                 x++;
//             vec[i] = x;
//         }
//         x = 0;
//         int ans = 0;
//         int current = INT_MAX;
//         for (int i = 0; i < n; ++i)
//         {
//             if (current > vec[i] + x)
//             {
//                 ans = i;
//                 current = vec[i] + x;
//             }
//             if (customers[i] == 'N')
//                 x++;
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int mostBooked(int n, vector<vector<int>> &meetings)
//     {
//         sort(meetings.begin(), meetings.end());
//         priority_queue<long int, vector<long int>, greater<long int>> pq1;
//         priority_queue<pair<long int, int>, vector<pair<long int, int>>,
//                        greater<pair<long int, int>>>
//             pq2;

//         int m = meetings.size();
//         vector<int> vis(n, 0);
//         for (int i = 0; i < n; ++i)
//         {
//             pq1.push(i);
//         }

//         for (int i = 0; i < m; ++i)
//         {

//             long int next_start = meetings[i][0];
//             long int next_end = meetings[i][1];
//             long int duration = next_end - next_start;
//             while (!pq2.empty() && next_start >= pq2.top().first)
//             {
//                 pq1.push(pq2.top().second);
//                 pq2.pop();
//             }
//             if (!pq1.empty())
//             {
//                 pq2.push({next_end, pq1.top()});
//                 vis[pq1.top()]++;
//                 pq1.pop();
//             }
//             else
//             {
//                 int latest_end = pq2.top().first;
//                 int latest_room = pq2.top().second;
//                 pq2.pop();
//                 pq2.push({(long int)latest_end + (long int)duration, latest_room});
//                 vis[latest_room]++;
//             }
//         }
//         int maxi = 0;
//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             if (vis[i] > maxi)
//             {
//                 ans = i;
//                 maxi = vis[i];
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool check(vector<vector<int>> &grid, int row, int col)
//     {
//         int n = grid.size(), m = grid[0].size();
//         for (int i = row; i < row + 3; ++i)
//         {
//             int temp = 0;
//             for (int j = col; j < col + 3; ++j)
//             {
//                 temp += grid[i][j];
//             }
//             if (temp != 15)
//                 return false;
//         }

//         for (int j = col; j < col + 3; ++j)
//         {
//             int temp = 0;
//             for (int i = row; i < row + 3; ++i)
//             {
//                 temp += grid[i][j];
//             }
//             if (temp != 15)
//                 return false;
//         }
//         int temp = 0;
//         int temp2 = 0;
//         for (int a = 0; a < 3; ++a)
//         {
//             temp += grid[row + a][col + a];
//             temp2 += grid[row + 2 - a][col + a];
//         }
//         if (temp != 15 || temp2 != 15)
//             return false;

//         return true;
//     }

//     int numMagicSquaresInside(vector<vector<int>> &grid)
//     {
//         int n = grid.size();
//         int m = grid[0].size();
//         if (n < 3 || m < 3)
//             return 0;

//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             if (n - i < 2)
//                 break;
//             for (int j = 0; j < m; ++j)
//             {
//                 if (m - j < 2)
//                     break;
//                 if (check(grid, i, j))
//                     ans++;
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool check(vector<vector<int>> &cells, int idx, int row, int col)
//     {

//         vector<vector<int>> temp(row + 1, vector<int>(col + 1, 0));

//         for (int i = 0; i < idx; ++i)
//         {
//             int rows = cells[i][0];
//             int cols = cells[i][1];
//             temp[row][col] = 1;
//         }

//         priority_queue<pair<int, int>> pq;
//         for (int i = 0; i < col; ++i)
//         {
//             if (temp[0][i] == 0)
//                 pq.push({0, i});
//         }

//         vector<int> v = {1, 0, 0};
//         vector<int> v1 = {0, 1, -1};
//         vector<vector<bool>> vis(row + 1, vector<bool>(col + 1, 0));
//         while (!pq.empty())
//         {
//             auto [rows, cols] = pq.top();
//             pq.pop();
//             if (vis[rows][cols])
//                 continue;
//             vis[rows][cols] = true;
//             if (rows == row)
//                 return true;
//             for (int i = 0; i < 3; ++i)
//             {
//                 int new_r = rows + v[i];
//                 int new_c = cols + v1[i];
//                 if (new_r < row && new_c < col && temp[new_r][new_c] == 0 && vis[new_r][new_c] == false)
//                 {
//                     pq.push({new_r, new_c});
//                 }
//             }
//         }

//         return false;
//     }

//     int latestDayToCross(int row, int col, vector<vector<int>> &cells)
//     {

//         int sz = cells.size();

//         int l = 0, r = sz;
//         int ans = 0;
//         while (l <= r)
//         {
//             int mid = l + (r - l) / 2;
//             if (check(cells, mid, row, col))
//             {
//                 ans = mid;
//                 l = mid + 1;
//             }
//             else
//                 r = mid - 1;
//         }
//     }
// };

// class Solution
// {
// public:
//     int repeatedNTimes(vector<int> &nums)
//     {
//         unordered_map<int, int> hash;
//         int n = nums.size();

//         for (int i = 0; i < n; ++i)
//         {
//             hash[nums[i]]++;
//             if (hash[nums[i]] > 1)
//                 return nums[i];
//         }

//         return 0;
//     }
// };

// class Solution
// {
// public:
//     int maxTwoEvents(vector<vector<int>> &events)
//     {

//         auto cmp = [](const vector<int> &a, const vector<int> &b)
//         {
//             return a[2] < b[2];
//         };
//         priority_queue<vector<int>, vector<vector<int>>, decltype(cmp)> pq(cmp);
//         sort(events.begin(), events.end(), [](const vector<int> &a, const vector<int> &b)
//              { return a[1] < b[1]; });
//         int n = events.size();
//         for (int i = 0; i < n; ++i)
//             pq.push(events[i]);
//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             while (!pq.empty() && pq.top()[0] <= events[i][1])
//                 pq.pop();
//             if (!pq.empty())
//             {
//                 ans = max(ans, events[i][2] + pq.top()[2]);
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int numOfWays(int n)
//     {
//         int t1 = 6, t2 = 6;
//         for (int i = 1; i < n; ++i)
//         {
//             int newt1 = t1 * 2 + t2 * 2;
//             int newt2 = t1 * 2 + t2 * 3;
//             t1 = newt1;
//             t2 = newt2;
//         }

//         return t1 + t2;
//     }
// };

// class Solution
// {
// public:
//     vector<bool> isPrime;
//     const int N = 1e5;
//     unordered_map<int, int> hash;
//     vector<int> temp;
//     void prime()
//     {
//         isPrime[0] = isPrime[1] = false;

//         for (int i = 2; i * i <= N; i++)
//         {
//             if (isPrime[i])
//             {
//                 for (int j = i * i; j <= N; j += i)
//                 {
//                     isPrime[j] = false;
//                 }
//             }
//         }
//     }

//     void cal()
//     {
//         for (int i = 2; i <= 50000; ++i)
//         {
//             if (isPrime[i])
//                 temp.push_back(i);
//         }

//         int sz = temp.size();
//         for (int i = 0; i < sz; ++i)
//         {
//             int first = temp[i];
//             for (int j = i + 1; j < sz; ++j)
//             {
//                 int second = temp[j];
//                 int temp2 = first * second;
//                 if (temp2 > 100000)
//                     break;
//                 hash[temp2] = 1 + temp2 + first + second;
//             }
//         }
//     }

//     Solution()
//     {
//         isPrime.resize(100000, true);
//         prime();

//         cal();
//     }

//     int sumFourDivisors(vector<int> &nums)
//     {
//         int ans = 0;
//         int n = nums.size();
//         for (int i = 0; i < n; ++i)
//         {
//             if (hash.find(nums[i]) != hash.end())
//                 ans += hash[nums[i]];
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     long long maxMatrixSum(vector<vector<int>> &matrix)
//     {
//         int cnt = 0;
//         int mini = INT_MAX;
//         int n = matrix.size();
//         int ans = 0;

//         for (int i = 0; i < n; ++i)
//         {
//             for (int j = 0; j < n; ++j)
//             {
//                 if (matrix[i][j] < 0)
//                     cnt++;
//                 mini = min(mini, abs(matrix[i][j]));
//                 ans += abs(matrix[i][j]);
//             }
//         }

//         if (cnt % 2 == 0)
//             return ans;
//         else
//             return ans - abs(mini);
//     }
// };

// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution
// {
// public:
//     void traverse(int level, TreeNode *root, vector<int> &vec)
//     {
//         if (root == NULL)
//             return;
//         vec[level] += root->val;
//         traverse(level + 1, root->left, vec);
//         traverse(level + 1, root->right, vec);
//     }

//     int maxLevelSum(TreeNode *root)
//     {
//         vector<int> vec(10000, 0);
//         int ans = 1;
//         int maxi = INT_MIN;

//         for (int i = 0; i < 10000; ++i)
//         {
//             if (vec[i] > maxi)
//             {
//                 ans = i + 1;
//                 maxi = vec[i];
//             }
//         }
//         return ans;
//     }
// };

// vector<int> primesum(int A)
// {

//     vector<bool> isPrime(A + 1, true);
//     isPrime[0] = isPrime[1] = false;

//     for (int i = 2; i * i <= A; ++i)
//     {
//         if (isPrime[i])
//         {
//             for (int j = i * i; j <= A; j += i)
//             {
//                 isPrime[j] = false;
//             }
//         }
//     }

//     for (int i = 1; i < A; ++i)
//     {
//         if (isPrime[i] && isPrime[A - i])
//             return {i, A - i};
//     }

//     return {};
// }

// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution
// {
// public:
//     int MOD;
//     void sum(TreeNode *root, long int &total_sum1)
//     {
//         if (root == NULL)
//             return;
//         sum(root->left, total_sum1);
//         total_sum1 += root->val;
//         sum(root->right, total_sum1);
//     }

//     long int traverse(TreeNode *root, long int &maxi, long int &total_sum1)
//     {
//         if (root == NULL)
//             return;
//         long int left = traverse(root->left, maxi, total_sum1);
//         long int right = traverse(root->right, maxi, total_sum1);
//         long int total_sum2 = root->val + left + right;
//         long int s1 = total_sum2;
//         long int s2 = total_sum1 - total_sum2;
//         maxi = max(maxi, (s2 * s1) % MOD);
//         return total_sum2;
//     }
//     int maxProduct(TreeNode *root)
//     {

//         long int maxi = INT_MIN;
//         long int total_sum1 = 0, total_sum2 = 0;
//         MOD = 1e9 + 7;
//         sum(root, total_sum1);
//         traverse(root, maxi, total_sum1);

//         return maxi % MOD;
//     }
// };

// class Solution
// {
// public:
//     int maxDotProduct(vector<int> &nums1, vector<int> &nums2)
//     {
//         int n = nums1.size();
//         int m = nums2.size();
//         int ans = nums1[n - 1] * nums2[m - 1];
//         vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

//         for (int j = m - 1; j >= 0; --j)
//         {
//             dp[n - 1][j] = nums1[n - 1] * nums2[j];
//             ans = max(ans, dp[n - 1][j]);
//         }
//         for (int i = n - 2; i >= 0; --i)
//         {
//             for (int j = m - 1; j >= 0; --j)
//             {
//                 dp[i][j] = nums1[i] * nums2[j];

//                 dp[i][j] = max(dp[i][j], dp[i][j] + dp[i + 1][j + 1]);
//                 ans = max(ans, dp[i][j]);
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int countSubarrays(vector<int> &arr, int k)
//     {
//         // code here
//         int n = arr.size();

//         int l = 0, r = 0, ans = 0;
//         int count = 0;
//         while (l < n && r < n)

//         {
//             if (arr[r] % 2)
//                 count++;

//             if (count == k)
//                 ans++;
//             while (count > k)
//                 if (arr[l] % 2)
//                     count--;
//             l++;
//             ans++;
//         }
//         return ans;
//     }
// };

// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution
// {
// public:
//     int maxi;
//     void traverse(TreeNode *root, int ht)
//     {
//         if (root == NULL)
//             return;

//         maxi = max(maxi, ht);
//         traverse(root->left, ht + 1);
//         traverse(root->right, ht + 1);
//     }

//     void travel(TreeNode *root, unordered_map<TreeNode *, bool> &hash, int ht)
//     {

//         if (ht == maxi)
//             hash[root] = true;
//         if (root == NULL)
//             return;
//         travel(root->left, hash, ht + 1);
//         travel(root->right, hash, ht + 1);
//     }

//     TreeNode *ans(TreeNode *root, unordered_map<TreeNode *, bool> &hash)
//     {

//         if (root == NULL)
//             return NULL;
//         if (hash.find(root) != hash.end())
//             return root;
//         TreeNode *left = ans(root->left, hash);
//         TreeNode *right = ans(root->right, hash);

//         if (left == NULL)
//             return right;
//         if (right == NULL)
//             return left;
//         if (left != NULL && right != NULL)
//             return root;
//     }

//     TreeNode *subtreeWithAllDeepest(TreeNode *root)
//     {
//         maxi = 0;
//         unordered_map<TreeNode *, bool> hash;
//         traverse(root, 1);
//         travel(root, hash, 1);
//         return ans(root, hash);
//     }
// };

// class Solution
// {
// public:
//     int lcs(vector<vector<int>> &dp, string &s1, string &s2, int i, int j)
//     {

//         if (i < 0 || j < 0)
//             return 0;
//         if (dp[i][j] != -1)
//             return dp[i][j];
//         if (s1[i] == s2[j])
//             return dp[i][j] = 1 + lcs(dp, s1, s2, i - 1, j - 1);

//         return dp[i][j] = min(int(s1[i]) + lcs(dp, s1, s2, i - 1, j), int(s2[i]) + lcs(dp, s1, s2, i, j - 1));
//     }

//     int minimumDeleteSum(string s1, string s2)
//     {
//         int n = s1.size();
//         int m = s2.size();
//         vector<vector<int>> dp(n, vector<int>(m, -1));
//         lcs(dp, s1, s2, n - 1, m - 1);
//         return dp[n - 1][m - 1];
//     }
// };

// class Solution
// {
// public:
//     int largestRectangleArea(vector<int> &heights)
//     {
//         int n = heights.size();
//         vector<int> temp(n, -1);
//         stack<int> st, st2;
//         for (int i = 0; i < n; ++i)
//         {

//             while (!st.empty() && heights[st.top()] >= heights[i])
//                 st.pop();
//             if (!st.empty())
//                 temp[i] = st.top();
//             st.push(i);
//         }
//         int ans = heights[0];
//         for (int i = n - 1; i >= 0; --i)
//         {
//             while (!st2.empty() && heights[i] < heights[st2.top()])
//                 st2.pop();
//             if (!st2.empty())
//             {
//                 ans = max(ans, (st2.top() - temp[i] - 1) * heights[i]);
//             }
//             else
//                 ans = max(ans, (n - temp[i] - 1) * heights[i]);
//             st2.push(i);
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int largestRectangleArea(vector<int> &heights)
//     {
//         int n = heights.size();
//         vector<int> temp(n, -1);
//         stack<int> st, st2;
//         for (int i = 0; i < n; ++i)
//         {

//             while (!st.empty() && heights[st.top()] >= heights[i])
//                 st.pop();
//             if (!st.empty())
//                 temp[i] = st.top();
//             st.push(i);
//         }
//         int ans = heights[0];
//         for (int i = n - 1; i >= 0; --i)
//         {
//             while (!st2.empty() && heights[i] < heights[st2.top()])
//                 st2.pop();
//             if (!st2.empty())
//             {
//                 ans = max(ans, (st2.top() - temp[i] - 1) * heights[i]);
//             }
//             else
//                 ans = max(ans, (n - temp[i] - 1) * heights[i]);
//             st2.push(i);
//         }
//         return ans;
//     }

//     int maximalRectangle(vector<vector<char>> &matrix)
//     {
//         int n = matrix.size();
//         int m = matrix[0].size();
//         vector<int> temp(m, 0);

//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             for (int j = 0; j < m; ++j)
//             {
//                 int mat = matrix[i][j] - '0';
//                 if (mat == 0)
//                     temp[j] = 0;
//                 else
//                     temp[j]++;
//             }
//             ans = max(ans, largestRectangleArea(temp));
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     string minWindow(string s, string t)
//     {
//         int n = s.size();
//         int m = t.size();
//         if (m > n)
//             return "";

//         unordered_map<char, int> hash1, hash2;
//         unordered_map<char, bool> hash, hash3;
//         for (char c : t)
//         {
//             hash1[c]++;
//             hash[c] = true;
//         }

//         int l = 0, r = 0;
//         int ansl = 0, ansr = INT_MAX, ans = 0;
//         while (l < n && r < n)
//         {
//             if (hash == hash3)
//             {
//                 if (r - l < ansr - ansl)
//                 {
//                     ansr = r;
//                     ansl = l;
//                 }
//                 if (hash1.count(s[l]))
//                 { // Only process if char is in T
//                     hash2[s[l]]--;
//                     if (hash2[s[l]] < hash1[s[l]])
//                         hash3[s[l]] = false;
//                 }
//                 l++;
//             }
//             else
//             {
//                 if (hash1.find(s[r]) != hash1.end())
//                 {
//                     hash2[s[r]]++;
//                     if (hash2[s[r]] >= hash1[s[r]])
//                         hash3[s[r]] = true;
//                 }
//                 r++;
//             }
//         }

//         while (hash == hash3)
//         {
//             if (r - l < ansr - ansl)
//             {
//                 ansr = r;
//                 ansl = l;
//             }
//             if (hash1.count(s[l]))
//             { // Only process if char is in T
//                 hash2[s[l]]--;
//                 if (hash2[s[l]] < hash1[s[l]])
//                     hash3[s[l]] = false;
//             }
//             l++;
//         }

//         if (ansr == INT_MAX)
//             return "";
//         return s.substr(ansl, ansr - ansl);
//     }
// };

// class Solution
// {
// public:
//     double t_area;
//     bool pos(vector<vector<int>> &squares, double y)
//     {

//         double temp = 0;
//         int n = squares.size();
//         for (int i = 0; i < n; ++i)
//         {
//             double nx = squares[i][0];
//             int ny = squares[i][1];
//             double l = squares[i][2];

//             if (ny >= y)
//                 continue;

//             temp += l * min((double)l, y - ny);
//             if (temp == t_area)
//                 return true;
//         }
//         return false;
//     }
//     double separateSquares(vector<vector<int>> &squares)
//     {
//         int n = squares.size();

//         for (int i = 0; i < n; ++i)
//             t_area += squares[i][2] * squares[i][2];

//         t_area /= (double)2;

//         double l = 0, r = 1e9;
//         double div = 2;
//         double ans = 0;
//         while (abs(r - l) > 0.00001)
//         {

//             double mid = l / div + (r - l) / div;
//             if (pos(squares, mid))
//             {
//                 ans = mid;
//                 r = mid - 1;
//             }
//             else
//                 l = mid + 1;
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int maximizeSquareHoleArea(int n, int m, vector<int> &hBars, vector<int> &vBars)
//     {
//         sort(hBars.begin(), hBars.end());
//         sort(vBars.begin(), vBars.end());
//         int temp = 1;
//         int h = 1, v = 1;
//         int sz1 = hBars.size();
//         int sz2 = vBars.size();
//         for (int i = 1; i < sz1; ++i)
//         {
//             if (hBars[i] - hBars[i - 1] == 1)
//             {
//                 temp++;
//                 h = max(temp, h);
//             }
//             else
//                 temp = 1;
//         }
//         temp = 1;
//         for (int i = 1; i < sz2; ++i)
//         {
//             if (vBars[i] - vBars[i - 1] == 1)
//             {
//                 temp++;
//                 v = max(temp, v);
//             }
//             else
//                 temp = 1;
//         }

//         int ans = min(h, v);
//         ans += 2;
//         return ans * ans;
//     }
// };

// class Solution
// {
// public:
//     int maximizeSquareArea(int m, int n, vector<int> &hFences, vector<int> &vFences)
//     {
//         hFences.push_back(1);
//         hFences.push_back(m);
//         vFences.push_back(1);
//         vFences.push_back(n);
//         int sz1 = hFences.size();
//         int sz2 = vFences.size();
//         unordered_map<int, int> hash1;
//         for (int i = 0; i < sz1; ++i)
//         {
//             for (int j = i + 1; j < sz1; ++j)
//             {
//                 int a = hFences[i];
//                 int b = hFences[j];
//                 if (hash1.find(abs(a - b)) == hash1.end())
//                     hash1[abs(a - b)]++;
//             }
//         }
//         int ans = -1;
//         for (int i = 0; i < sz2; ++i)
//         {
//             for (int j = i + 1; j < sz2; ++j)
//             {
//                 int a = vFences[i];
//                 int b = hFences[j];
//                 if (hash1.find(abs(a - b)) != hash1.end())
//                 {
//                     hash1[abs(a - b)]++;
//                     ans = max(ans, abs(a - b));
//                 }
//             }
//         }
//         return ans * ans;
//     }
// };

// class Solution
// {
// public:
//     long long largestSquareArea(vector<vector<int>> &bottomLeft,
//                                 vector<vector<int>> &topRight)
//     {
//         long long ans = 0;
//         int n = bottomLeft.size();

//         for (int i = 0; i < n; ++i)
//         {
//             int fx1 = bottomLeft[i][0];
//             int fy1 = bottomLeft[i][1];
//             int fx2 = topRight[i][0];
//             int fy2 = topRight[i][1];

//             for (int j = i + 1; j < n; ++j)
//             {

//                 int sx1 = bottomLeft[j][0];
//                 int sy1 = bottomLeft[j][1];
//                 int sx2 = topRight[j][0];
//                 int sy2 = topRight[j][1];
//                 int a = min(fx2, sx2) - max(fx1, sx1);
//                 int b = min(fy2, sy2) - max(fy1, sy1);
//                 if (a <= 0 || b <= 0)
//                     continue;

//                 long long temp = min(a, b);
//                 ans = max(ans, temp * temp);
//             }
//         }

//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int n, m;

//     bool pos(vector<vector<int>> temp, int threshold, int mid)
//     {

//         for (int i = 0; i <= n - mid; ++i)
//         {
//             for (int j = mid; j < m; ++j)
//             {
//                 int t = 0;
//                 for (int k = 0; k < mid; ++k)
//                 {
//                     t += temp[i + k][j];
//                     int tt = j - mid + 1;
//                     if (tt >= 0)
//                     {
//                         t -= temp[i + k][tt];
//                     }
//                 }
//                 if (t <= threshold)
//                     return true;
//             }
//         }
//         return false;
//     }

//     int maxSideLength(vector<vector<int>> &mat, int threshold)
//     {
//         n = mat.size();
//         m = mat[0].size();
//         vector<vector<int>> temp(n, vector<int>(m, 0));
//         for (int i = 0; i < n; ++i)
//         {
//             int t = 0;
//             for (int j = 0; j < m; ++j)
//             {
//                 t += mat[i][j];
//                 temp[i][j] = t;
//             }
//         }

//         int l = 0;
//         int r = min(n, m);
//         int ans = 0;
//         while (l < r)
//         {
//             int mid = l + (r - l) / 2;
//             if (pos(temp, threshold, mid))
//             {
//                 ans = mid;
//                 r = mid - 1;
//             }
//             else
//                 l = mid + 1;
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     vector<int> minBitwiseArray(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<int> ans(n, -1);

//         for (int i = 0; i < n; ++i)
//         {
//             int a = nums[i];
//             for (int i = 1; i < a; ++i)
//             {
//                 if (i | (i + 1) == a)
//                 {
//                     ans[i] = i;
//                     break;
//                 }
//             }
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int anss(int a)
//     {
//         int count = 0;
//         int temp = a;
//         while (temp > 0)
//         {
//             if (temp % 2 == 0)
//                 return a - pow(2, count);
//             count++;
//             temp /= 2;
//         }
//         return a - pow(2, count - 1);
//     }
//     vector<int> minBitwiseArray(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<int> ans(n, -1);
//         for (int i = 0; i < n; ++i)
//         {
//             if (nums[i] & 1)
//                 ans[i] = anss(nums[i]);
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool check(vector<int> &nums)
//     {
//         int n = nums.size();
//         for (int i = 1; i < n; ++i)
//         {
//             if (nums[i] < nums[i - 1])
//                 return false;
//         }
//         return true;
//     }
//     int minimumPairRemoval(vector<int> &nums)
//     {

//         int count = 0;
//         int n = nums.size();
//         for (int i = 0; i < n; ++i)
//         {
//             if (!check(nums))
//             {
//                 int sum = INT_MAX;
//                 int idx = 0;
//                 int temp = nums[0];
//                 for (int i = 1; i < n; ++i)
//                 {
//                     temp += nums[i];
//                     if (temp < sum)
//                     {
//                         sum = temp;
//                         idx = i - 1;
//                     }
//                 }

//                 nums.erase(nums.begin() + idx);
//                 nums.erase(nums.begin() + idx);
//                 nums.insert(nums.begin() + idx, sum);
//             }
//             else
//                 return count;
//         }
//         return -1;
//     }
// };

// class Solution
// {
// public:
//     int minimumDifference(vector<int> &nums, int k)
//     {
//         sort(nums.begin(), nums.end());
//         int n = nums.size();
//         int ans = INT_MAX;
//         int mini = INT_MAX, maxi = INT_MIN;
//         for (int i = 0; i < n - k; ++i)
//         {
//             for (int j = i; j < i + k; ++j)
//             {
//                 mini = min(mini, nums[j]);
//                 maxi = max(maxi, nums[j]);
//             }
//             ans = min(ans, maxi - mini);
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int minCost(int n, vector<vector<int>> &edges)
//     {
//         vector<int> dist(n, INT_MAX);

//         int sz = edges.size();
//         priority_queue<pair<int, int>, vector<pair<int, int>>,
//                        greater<pair<int, int>>>
//             pq;
//         vector<vector<pair<int, int>>> adj(n);
//         for (int i = 0; i < sz; ++i)
//         {
//             int one = edges[i][0];
//             int second = edges[i][1];
//             int wt = edges[i][2];
//             adj[one].push_back({wt, second});
//             adj[second].push_back({2 * wt, one});
//         }
//         pq.push({0, 0});
//         while (!pq.empty())
//         {
//             auto [weight, cur] = pq.top();
//             pq.pop();
//             if (cur == n - 1)
//                 return weight;
//             int siz = adj[cur].size();
//             for (int i = 0; i < siz; ++i)
//             {
//                 auto [weight1, next] = adj[cur][i];
//                 if (weight1 + weight > dist[next])
//                     continue;
//                 dist[next] = weight1 + weight;
//                 pq.push({dist[next], next});
//             }
//         }
//         return -1;
//     }
// };

// class Solution
// {
// public:
//     int minimumCost(vector<int> &nums)
//     {
//         int first = nums[0];
//         int mn1 = INT_MAX, mn2 = INT_MAX;

//         for (int i = 1; i < nums.size(); i++)
//         {
//             if (nums[i] < mn1)
//             {
//                 mn2 = mn1;
//                 mn1 = nums[i];
//             }
//             else if (nums[i] < mn2)
//             {
//                 mn2 = nums[i];
//             }
//         }

//         return first + mn1 + mn2;
//     }
// };

// class Solution
// {
// public:
//     long long minimumCost(vector<int> &nums, int k, int dist)
//     {
//         long long ans = LLONG_MAX;
//         int n = nums.size();
//         int l = 1, r = 2 + dist;
//         long long sum = nums[0];

//         multiset<int> asc;
//         multiset<int, greater<int>> desc;
//         for (int i = 1; i < min(2 + dist, n); ++i)
//         {
//             int rr = nums[i];
//             asc.insert(rr);
//             while (!desc.empty() && !asc.empty() && *desc.begin() > *asc.begin())
//             {
//                 auto it1 = desc.begin();
//                 auto it2 = asc.begin();
//                 int swap1 = *it1;
//                 int swap2 = *it2;
//                 desc.erase(it1);
//                 asc.erase(it2);
//                 sum -= swap1;
//                 sum += swap2;

//                 asc.insert(swap1);
//                 desc.insert(swap2);
//             }
//             if (desc.size() < k - 1)
//             {
//                 desc.insert(*asc.begin());
//                 sum += *asc.begin();
//                 asc.erase(asc.begin());
//             }
//         }
//         ans = min(ans, sum);
//         while (l < n && r < n)
//         {

//             int ll = nums[l];
//             int rr = nums[r];
//             auto it3 = desc.find(ll);
//             if (it3 != desc.end())
//             {
//                 desc.erase(it3);
//                 sum -= ll;
//             }
//             else
//             {
//                 auto it = asc.find(ll);
//                 if (it != asc.end())
//                 {
//                     asc.erase(it);
//                 }
//             }

//             asc.insert(rr);
//             while (!desc.empty() && !asc.empty() && *desc.begin() > *asc.begin())
//             {
//                 auto it1 = desc.begin();
//                 auto it2 = asc.begin();
//                 int swap1 = *it1;
//                 int swap2 = *it2;
//                 desc.erase(it1);
//                 asc.erase(it2);
//                 sum -= swap1;
//                 sum += (long long)swap2;

//                 asc.insert(swap1);
//                 desc.insert(swap2);
//             }
//             while (desc.size() < k - 1 && !asc.empty())
//             {
//                 desc.insert(*asc.begin());
//                 sum += (long long)*asc.begin();
//                 asc.erase(asc.begin());
//             }

//             ans = min(ans, sum);
//             l++;
//             r++;
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     bool isTrionic(vector<int> &nums)
//     {
//         bool fi = false, fd = false, si = false;

//         int n = nums.size();
//         for (int i = 1; i < n; ++i)
//         {
//             int prev = nums[i - 1];
//             int cur = nums[i];
//             if (cur <= prev)
//             {
//                 if (!fi || si)
//                     return false;
//                 else
//                     fd = true;
//             }
//             else
//             {
//                 if (fd)
//                     si = true;
//                 else
//                     fi = true;
//             }
//         }

//         if (si)
//             return true;

//         return false;
//     }
// };
// class Solution
// {
// public:
//     long long maxSumTrionic(vector<int> &nums)
//     {
//         int n = nums.size();
//         vector<long long> dp0(n, 0);
//         vector<long long> dp1(n, 0);
//         vector<long long> dp2(n, 0);
//         vector<long long> dp3(n, 0);
//         long long ans = 0;
//         for (int i = 1; i < n; ++i)
//         {
//             int prev = nums[i - 1];
//             int cur = nums[i];

//             if (cur > prev)
//             {
//                 dp1[i] = max(dp1[i - 1] + nums[i], dp0[i - 1] + nums[i]);
//                 dp3[i] = max(dp3[i - 1] + nums[i], dp2[i - 1] + nums[i]);
//             }
//             else
//             {
//                 if (cur < prev)
//                 {
//                     dp2[i] = max(dp2[i - 1] + nums[i], dp1[i - 1] + nums[i]);
//                 }
//             }
//             dp0[i] = dp0[i - 1] + nums[i];

//             ans = max(ans, dp3[i]);
//         }
//         return ans;
//     }
// };

// class Solution
// {
// public:
//     int minimumDeletions(string s)
//     {
//         stack<char> st;
//         int n = s.size();
//         int ans = 0;
//         for (int i = 0; i < n; ++i)
//         {
//             if (s[i] == 'b')
//                 st.push('b');
//             else
//             {
//                 if (!st.empty())
//                 {
//                     ans++;
//                     st.pop();
//                 }
//             }
//         }
//         return ans;
//     }
// };

// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// bool pos;
// int dfs(TreeNode *root)
// {

//     if (root == NULL)
//         return 1;

//     int a = dfs(root->left);
//     int b = dfs(root->right);

//     if (abs(a - b) > 1)
//         pos = false;

//     return 1 + max(a, b);
// }

// class Solution
// {
// public:
//     bool isBalanced(TreeNode *root)
//     {
//         pos = true;
//         dfs(root);
//         return pos;
//     }
// };

// class Solution
// {
// public:
//     int n;
//     int ans(vector<vector<int>> &dp, vector<int> &nums, int idx, int last)
//     {

//         if (idx >= n)
//             return 0;

//         int take = 0, dtake = 0;
//         if (dp[idx][last] != -1)
//             return dp[idx][last];
//         if (idx == 0)
//         {
//             take = nums[0] + ans(dp, nums, idx + 2, 0);
//         }
//         else
//         {
//             if (idx == n - 1)
//             {
//                 if (last)
//                     take = nums[n - 1] + ans(dp, nums, idx + 2, 0);
//             }

//             else
//                 take = nums[idx] + ans(dp, nums, idx + 2, last);
//         }

//         dtake = ans(dp, nums, idx + 1, last);

//         return dp[idx][last] = max(take, dtake);
//     }
//     int rob(vector<int> &nums)
//     {
//         n = nums.size();
//         vector<vector<int>> dp(n, vector<int>(2, -1));
//         return ans(dp, nums, 0, 1);
//     }
// };

// int n;
// long long int ans(vector<vector<long long int>> &dp, vector<int> &nums, int idx, int last)
// {
//     if (idx >= n)
//         return 0;
//     if (dp[idx][last] != -1)
//         return dp[idx][last];
//     long long int take = 0, dtake = 0;

//     if (idx == 0)
//     {
//         take = nums[idx] + ans(dp, nums, idx + 2, 0);
//     }
//     else
//     {
//         if (idx == n - 1)
//         {
//             if (last)
//                 take = nums[n - 1];
//         }
//         else
//         {
//             take = nums[idx] + ans(dp, nums, idx + 2, last);
//         }
//     }
//     dtake = ans(dp, nums, idx + 1, last);
//     return dp[idx][last] = max(take, dtake);
// }
// long long int houseRobber(vector<int> &valueInHouse)
// {
//     n = valueInHouse.size();

//     vector<vector<long long int>> dp(n, vector<long long int>(2, -1));
//     return ans(dp, valueInHouse, 0, 1);
// }

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
// class Solution
// {
// public:
//     TreeNode *nn(int val)
//     {

//         TreeNode *temp = new TreeNode(val);

//         return temp;
//     }
//     int n;
//     TreeNode *build(vector<int> &vec, int left, int right)
//     {
//         if (left > right)
//             return;
//         int mid = left + (right - left) / 2;
//         TreeNode* node;
//         node = nn(vec[mid]);

//         node->left = build(vec, left, mid - 1);
//         node->right = build(vec, mid + 1, right);
//         return node;
//     }

//     void inorder(vector<int> &vec, TreeNode *root)
//     {
//         if (root == NULL)
//             return;
//         inorder(vec, root->left);
//         vec.push_back(root->val);
//         inorder(vec, root->right);
//     }

//     TreeNode *balanceBST(TreeNode *root)
//     {

//         vector<int> vec;

//         inorder(vec, root);
//         n = vec.size();
//         return build(vec, 0, n - 1);
//     }
// };

class Solution
{
public:
    int longestBalanced(vector<int> &nums)
    {
        int n = nums.size();
        int ans = 0;
        for (int i = 0; i < n - 1; ++i)
        {
            unordered_map<int, int> od, ev;
            for (int j = i; j < n; ++j)
            {
                if (nums[i] & 1)
                    od[nums[i]]++;
                else
                    ev[nums[i]]++;
                if (od.size() == ev.size())
                    ans = max(ans, j - i + 1);
            }
        }
        return ans;
    }
};

class Solution
{
public:
    int n;
    const static int MAX = 1e5; // Max size of array
    int tree[4 * MAX];          // Segment tree
    int lazy[4 * MAX];          // Lazy array to propagate updates

    // Function to build the tree
    // void build(int node, int start, int end) {
    //     if (start == end) {
    //         // Leaf node will have a single element
    //         tree[node] = 0;
    //     } else {
    //         int mid = (start + end) / 2;
    //         // Recur for the 2 children
    //         build(2 * node, start, mid);
    //         build(2 * node + 1, mid + 1, end);
    //         // Internal node will have the minimum of both of its children
    //         tree[node] = min(tree[2 * node], tree[2 * node + 1]);
    //     }
    // }

    // Function to update a node
    void update(int node, int start, int end, int l, int r, int val)
    {
        if (lazy[node] != 0)
        {
            // This node needs to be updated
            tree[node] += lazy[node]; // Update it
            if (start != end)
            {
                lazy[node * 2] += lazy[node];     // Mark child as lazy
                lazy[node * 2 + 1] += lazy[node]; // Mark child as lazy
            }
            lazy[node] = 0; // Reset it
        }
        if (start > end or start > r or end < l)
            return; // Current segment is not within range [l, r]
        if (start >= l and end <= r)
        {
            // Segment is fully within range
            tree[node] += val;
            if (start != end)
            {
                // Not leaf node
                lazy[node * 2] += val;
                lazy[node * 2 + 1] += val;
            }
            return;
        }
        int mid = (start + end) / 2;
        update(node * 2, start, mid, l, r, val);       // Updating left child
        update(node * 2 + 1, mid + 1, end, l, r, val); // Updating right child
        tree[node] = min(tree[node * 2],
                         tree[node * 2 + 1]); // Updating root with min value
    }

    // Function to query the tree
    int query(int node, int start, int end, int l, int r)
    {
        if (start > end or start > r or end < l)
            return MAX; // Out of range
        if (lazy[node] != 0)
        {
            // This node needs to be updated
            tree[node] += lazy[node]; // Update it
            if (start != end)
            {
                lazy[node * 2] += lazy[node];     // Mark child as lazy
                lazy[node * 2 + 1] += lazy[node]; // Mark child as lazy
            }
            lazy[node] = 0; // Reset it
        }
        if (start >= l and end <= r)
        {
            if (tree[node] == 0)
                return r;
            return -1;
        } // Current segment is totally within range [l, r]

        int mid = (start + end) / 2;
        int p1 = query(node * 2, start, mid, l, r);       // Query left child
        int p2 = query(node * 2 + 1, mid + 1, end, l, r); // Query right child
        return max(p1, p2);
    }

    int longestBalanced(vector<int> &nums)
    {
        n = nums.size();
        vector<priority_queue<int, vector<int>, greater<int>>> pos(1e5 +
                                                                   1);
        for (int i = 0; i < n; ++i)
        {
            int cur = nums[i];
            pos[cur].push(i);
        }

        for (int i = 0; i < n; ++i)
        {
            int sign = 1;
            if (nums[i] & 1)
                sign *= (-1);
            int p = pos[nums[i]].top();
            update(0, 0, n - 1, p, n - 1, sign);
        }
        int ans = 0;
        for (int i = 0; i < n - 1; ++i)
        {
            ans = max(ans, query(0, 0, n - 1, i, n - 1));
            int posi = n;
            pos[nums[i]].pop();
            if (!pos[nums[i]].empty())
            {
                posi = pos[nums[i]].top();
            }
            int sign = 1;
            if (nums[i] & 1)
                sign = -sign;
            update(0, 0, n - 1, posi - 1, n - 1, -sign);
        }
        return ans;
    }
};

class Solution
{
public:
    int longestBalanced(string s)
    {
        int n = s.size();
        int ans = 1;
        for (int i = 0; i < n; ++i)
        {
            set<pair<int, char>> st;
            vector<int> vec(26, false);
            for (int j = i; j < n; ++j)
            {
                int ch = s[j] - 'a';
                int freq = vec[ch];
                if (freq > 0)
                {
                    auto it = st.find({freq, s[j]});
                    st.erase(it);
                }
                vec[ch]++;
                st.insert({freq + 1, s[j]});
                auto [af, a] = *st.begin();
                auto [lf, b] = *prev(st.end());
                if (lf == af)
                    ans = max(ans, (int)st.size() * lf);
            }
        }
        return ans;
    }
};

class Solution
{
public:
    int longestBalanced(string s)
    {
        map<pair<int, int>, int> hash, hash1, hash2, hash3;

        int n = s.size();
        hash[{0, 0}] = -1;
        hash1[{0, 0}] = -1;
        hash2[{0, 0}] = -1;
        hash3[{0, 0}] = -1;

        int a = 0, b = 0, c = 0;
        int ca = 0, cb = 0, cc = 0;
        int ans = 0;
        for (int i = 0; i < n; ++i)
        {
            int cur = s[i];
            if (cur == 'a')
            {
                ca++;
                cb = 0;
                cc = 0;
            }
            else if (cur == 'b')
            {
                cb++;
                ca = 0;
                cc = 0;
            }
            else
            {
                cc++;
                ca = 0;
                cb = 0;
            }

            ans = max({ans, ca, cb, cc});

            if (cur == 'a')
                a++;
            else if (cur == 'b')
                b++;
            else
                c++;
            if (hash1.find({b - a, c}) != hash1.end())
                ans = max(ans, i - hash1[{b - a, c}]);
            else
                hash1[{b - a, c}] = i;
            if (hash2.find({c - a, b}) != hash2.end())
                ans = max(ans, i - hash2[{c - a, b}]);
            else
                hash2[{c - a, b}] = i;
            if (hash3.find({b - c, a}) != hash3.end())
                ans = max(ans, i - hash3[{b - c, a}]);
            else
                hash3[{b - c, a}] = i;

            if (hash.find({b - a, c - a}) != hash.end())
                ans = max(ans, i - hash[{b - a, c - a}]);
            else
                hash[{b - a, c - a}] = i;
        }
        return ans;
    }
};

class Solution
{
public:
    double rt;
    double ans(vector<vector<double>> &dp, int qr, int qg)
    {
        if (qr == 0 && qg == 0)
            return rt;
        if (qr == 0)
            return 0;
        if (dp[qr][qg] != -1)
            return dp[qr][qg];

        return dp[qr][qg] = max((double)0, ((ans(dp, qr - 1, qg) - 1) / (double)2)) +
                            max((double)0, ((ans(dp, qr - 1, qg - 1) - 1) / (double)2));
    }

    double champagneTower(int poured, int query_row, int query_glass)
    {
        rt = poured;
        vector<vector<double>> dp(query_row, vector<double>(query_glass, -1));
        return min((double)1, ans(dp, query_row, query_glass));
    }
};
class Solution
{
public:
    vector<string> ans;
    unordered_map<string, bool> hash;
    void backt(vector<int> &hrs, vector<int> &mns, int hr, int min, int idx1,
               int idx2, int temp)
    {
        if (temp == 0)
        {
            if (hr >= 12 || min >= 60)
                return;

            string hour = to_string(hr);
            string minute = to_string(min);
            if (minute.size() == 1)
            {
                minute = "0" + minute;
            }
            string temp = hour + ":" + minute;
            if (hash.find(temp) == hash.end())
                ans.push_back(temp);
            hash[temp] = true;
            return;
        }
        if (idx1 > 3 && idx2 > 5)
            return;
        if (idx2 <= 5)
            backt(hrs, mns, hr, min + mns[idx2], idx1, idx2 + 1, temp - 1);
        if (idx1 <= 3)
            backt(hrs, mns, hr + hrs[idx1], min, idx1 + 1, idx2, temp - 1);

        backt(hrs, mns, hr, min, idx1 + 1, idx2 + 1, temp);
    }
    vector<string> readBinaryWatch(int turnedOn)
    {
        vector<int> hrs = {8, 4, 2, 1};
        vector<int> min = {32, 16, 8, 4, 2, 1};
        backt(hrs, min, 0, 0, 0, 0, turnedOn);

        return ans;
    }
};

class Solution
{
public:
    int countBinarySubstrings(string s)
    {
        int n = s.size();
        int prev = -1;
        int ans = 0;
        vector<int> vec(2, 0);
        for (int i = 0; i < n; ++i)
        {
            int cur = s[i] - '0';
            if (cur != prev)
            {
                ans += min(vec[0], vec[1]);
                vec[cur] = 0;
            }
            vec[cur]++;
            prev = cur;
        }
        ans += min(vec[0], vec[1]);
        return ans;
    }
};

class Solution
{
public:
    string large(string s)
    {
        if (s.size() <= 1)
            return s;

        vector<string> vec;
        int n = s.size();
        string temp = "";
        string emp = "";
        int count = 0;
        for (int i = 0; i < n; ++i)
        {
            if (s[i] == '1')
                count++;
            else
                count--;
            temp += s[i];
            if (count == 0)
            {

                string a = temp.substr(1, temp.size() - 2);
                if (a.size() > 2)
                    a = large(a);
                else if (a.size() == 2)
                    a = "10";

                vec.push_back("1" + a + "0");
                temp = "";
            }
        }
        sort(vec.begin(), vec.end(), greater<string>());
        temp = "";
        for (int i = 0; i < vec.size(); ++i)
        {
            temp += vec[i];
        }
        return temp;
    }
    string makeLargestSpecial(string s)
    {
        return large(s);
    }
};

// class Solution
// {
// public:
//     unordered_map<int, bool> prime;
//     vector<int> vec;
//     Solution()
//     {
//         int cnt = 0;

//         prime[2] = true;
//         prime[3] = true;
//         prime[5] = true;
//         prime[7] = true;
//         prime[11] = true;
//         prime[13] = true;
//         prime[17] = true;
//         prime[19] = true;
//         for (int i = 1; i < 1e6; ++i)
//         {
//             int a = __builtin_popcount(i);
//             if (prime.find(a) != prime.end())
//                 cnt++;
//             vec.push_back(cnt);
//         }
//     }
//     int countPrimeSetBits(int left, int right)
//     {

//         return vec[right - 1] - vec[left - 2];
//     }
// };
// class Solution
// {
// public:
//     int binaryGap(int n)
//     {
//         string s = std::format("{:b}", n);

//         int prev = 0;
//         int ans = 0;
//         int sz = s.size();
//         for (int i = 0; i < sz; ++i)
//         {
//             int cur = s[i] - '0';
//             if (cur == 1)
//             {
//                 ans = max(i - prev, ans);
//                 prev = i;
//             }
//         }
//         return ans;
//     }
// };

class Solution
{
public:
    int n;
    int cal(vector<vector<int>> &dp, int idx, int mul, vector<int> &sat)
    {

        if (idx >= n)
            return 0;
        if (dp[idx][mul] != -1)
            return dp[idx][mul];
        int take = mul * sat[idx] + cal(dp, idx + 1, mul + 1, sat);
        int dtake = cal(dp, idx + 1, mul, sat);

        return dp[idx][mul] = max(take, dtake);
    }
    int maxSatisfaction(vector<int> &satisfaction)
    {
        sort(satisfaction.begin(), satisfaction.end());
        n = satisfaction.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));

        return cal(dp, 0, 1, satisfaction);
    }
};

class Solution
{
public:
    bool hasAllCodes(string s, int k)
    {
        unordered_map<string, bool> hash;
        int n = s.size();
        string temp = "";
        for (int i = 0; i < min(k, n); ++i)
        {
            temp += s[i];
        }
        hash[temp] = true;
        int l = 1, r = k;

        while (r < n && l < n)
        {
            temp.erase(0, 1);
            temp += s[r];
            hash[temp] = true;
        }

        if (hash.size() == (int)pow(2, k))
            return true;
        return false;
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution
{
public:
    int total_sum;

    void sums(TreeNode *root, int sum)
    {
        if (root == NULL)
            return;
        int cur = root->val;
        if (root->left == NULL && root->right == NULL)
        {
            total_sum += sum * 2 + cur;
            return;
        }

        sums(root->left, sum * 2 + cur);
        sums(root->right, sum * 2 + cur);
    }

    int sumRootToLeaf(TreeNode *root)
    {
        total_sum = 0;
        sums(root, 0);
        return total_sum;
    }
};

class Solution
{
public:
    int minOperations(string s, int k)
    {
        int z = 0;
        int n = s.size();
        for (int i = 0; i < n; ++i)
            if (s[i] == '0')
                z++;

        if (z == 0)
            return z;
        if (n == k)
            return -1;
        int base = n - k;

        int odd = std::max((z + k - 1) / k, (n - z + base - 1) / base);
        int even = std::max((z + k - 1) / k, (z + base - 1) / base);
        int ans = INT_MAX;
        if (k % 2 == z % 2)
            ans = min(ans, odd);
        if (z % 2 == 0)
            ans = min(ans, even);
        if (ans == INT_MAX)
            return -1;
        return ans;
    }
};

class Solution
{
public:
    char findKthBit(int n, int k)
    {
        if (n == 1)
            return '0';

        int len = (1 << n) - 1;
        int mid = len / 2 + 1;

        if (k == mid)
        {
            return '1';
        }
        else if (k < mid)
        {
            return findKthBit(n - 1, k);
        }
        else
        {
            int symmetric_k = len - k + 1;
            char bit = findKthBit(n - 1, symmetric_k);
            return (bit == '0') ? '1' : '0';
        }
    }
};

class Solution
{
public:
    int numSpecial(vector<vector<int>> &mat)
    {
        int m = mat.size();
        int n = mat[0].size();
        int ans = 0;

        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if (mat[i][j] == 1)
                {
                    bool isSpecial = true;

                    for (int c = 0; c < n; ++c)
                    {
                        if (c != j && mat[i][c] == 1)
                        {
                            isSpecial = false;
                            break;
                        }
                    }

                    for (int r = 0; r < m; ++r)
                    {
                        if (r != i && mat[r][j] == 1)
                        {
                            isSpecial = false;
                            break;
                        }
                    }

                    if (isSpecial)
                    {
                        ans++;
                    }
                }
            }
        }

        return ans;
    }
};

class Solution
{
public:
    int minOperations(string s)
    {
        int count = 0;
        int n = s.length();

        for (int i = 0; i < n; ++i)
        {
            if (s[i] - '0' != i % 2)
            {
                count++;
            }
        }

        return min(count, n - count);
    }
};

class Solution
{
public:
    bool checkOnesSegment(string s)
    {
        return s.find("01") == string::npos;
    }
};

class Solution
{
public:
    string findDifferentBinaryString(vector<string> &nums)
    {
        int n = nums.size();

        string s(n, '0');
        int idx = 0;

        for (int i = 0; i < n; ++i)
        {
            auto it = find(nums.begin(), nums.end(), s);
            if (it == nums.end())
                return s;
            s[idx] = '1';
            idx++;
        }
        return s;
    }
};

class Solution
{
public:
    int countSubmatrices(vector<vector<int>> &grid, int k)
    {
        int n = grid.size();
        int m = grid[0].size();
        if (grid[0][0] > k)
            return 0;
        vector<vector<int>> pref(n, vector<int>(m, 0));
        for (int i = 0; i < n; ++i)
        {
            int cur = 0;
            for (int j = 0; j < m; ++j)
            {
                cur += grid[i][j];
                pref[i][j] = cur;
            }
        }
        // for (int i = 0; i < m; ++i) {
        //     int cur = 0;
        //     for (int j = 0; j < n; ++j) {
        //         cur += grid[j][i];
        //         pref2[j][i] = cur;
        //     }
        // }
        int ans = 0;
        for (int i = 1; i <= n; ++i)
        {
            for (int j = 1; j <= m; ++j)
            {
                int temp = 0;
                for (int l = 0; l < i; ++l)
                {
                    temp += pref[l][j - 1];
                }
                if (temp < k)
                    ans++;
            }
        }
        return ans;
    }
};

class Solution
{
public:
    int check(vector<int> &temp)
    {
        sort(temp.begin(), temp.end());
        int ans = INT_MAX;
        int n = temp.size();
        for (int i = 1; i < n; ++i)
        {
            if (temp[i] == temp[i - 1])
                continue;
            ans = min(ans, temp[i] - temp[i - 1]);
        }
        return ans;
    }
    vector<vector<int>> minAbsDiff(vector<vector<int>> &grid, int k)
    {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> ans(n - k + 1, vector<int>(m - k + 1, 0));

        if (k == 1)
            return ans;

        for (int i = 0; i < n - k + 1; ++i)
        {
            for (int j = 0; j < m - k + 1; ++j)
            {
                vector<int> temp;
                for (int l = i; l < i + k; ++l)
                {
                    for (int m = j; m < j + k; ++m)
                    {
                        temp.push_back(grid[l][m]);
                    }
                }
                ans[i][j] = check(temp);
            }
        }
        return ans;
    }
};

class Solution
{
public:
    bool findRotation(vector<vector<int>> &mat, vector<vector<int>> &target)
    {
        if (mat == target)
            return true;
        int n = mat.size();
        int m = mat[0].size();
        bool pos = true;
        vector<vector<int>> vec;

        for (int i = 0; i < m; ++i)
        {
            vector<int> temp;
            for (int j = n - 1; j >= 0; --j)
            {
                temp.push_back(mat[j][i]);
            }
            vec.push_back(temp);
        }
        if (vec == target)
            return true;
        bool pos2 = true;
        for (int i = n - 1; i >= 0; --i)
        {
            for (int j = m - 1; j >= 0; --j)
            {
                if (mat[i][j] != target[n - 1 - i][m - 1 - j])
                {
                    pos = false;
                }
                if (vec[i][j] != target[n - i - 1][m - 1 - j])
                    pos2 = false;
            }
        }
        if (pos == true || pos2)
            return true;

        return false;
    }
};

// class Solution
// {
// public:
//     int n, m;
//     long int max_neg(vector<vector<int>> &grid,
//                      vector<vector<long int>> &dp_pos,
//                      vector<vector<long int>> &dp_neg, int i, int j)
//     {

//         if (i < 0 || j < 0)
//             return 0;
//         if (i == 0 && j == 0)
//             return min(0, grid[0][0]);
//         if (dp_neg[i][j] != -1)
//             return dp_neg[i][j];
//         int cur = grid[i][j];
//         if (cur == 0)
//             return dp_neg[i][j] = 0;
//         int up = INT_MIN, left = INT_MIN;
//         if (cur > 0)
//         {
//             up = max_neg(grid, dp_pos, dp_neg, i - 1, j);
//             left = max_neg(grid, dp_pos, dp_neg, i, j - 1);
//         }
//         else
//         {
//             up = max_pos(grid, dp_pos, dp_neg, i - 1, j);
//             left = max_pos(grid, dp_pos, dp_neg, i, j - 1);
//         }

//         return dp_neg[i][j] = cur * min(up, left);
//     }
//     long int max_pos(vector<vector<int>> &grid,
//                      vector<vector<long int>> &dp_pos,
//                      vector<vector<long int>> &dp_neg, int i, int j)
//     {
//         if (i < 0 || j < 0)
//             return 0;
//         if (i == 0 && j == 0)
//             return max(0, grid[0][0]);
//         if (dp_pos[i][j] != -1)
//             return dp_pos[i][j];
//         int cur = grid[i][j];
//         if (cur == 0)
//             return dp_pos[i][j] = 0;
//         int up = INT_MIN, left = INT_MIN;
//         if (cur > 0)
//         {
//             up = max_pos(grid, dp_pos, dp_neg, i - 1, j);
//             left = max_pos(grid, dp_pos, dp_neg, i, j - 1);
//         }
//         else
//         {
//             up = max_neg(grid, dp_pos, dp_neg, i - 1, j);
//             left = max_neg(grid, dp_pos, dp_neg, i, j - 1);
//         }

//         return dp_pos[i][j] = cur * max(up, left);
//     }

//     int maxProductPath(vector<vector<int>> &grid)
//     {
//         n = grid.size(), m = grid[0].size();
//         vector<vector<long int>> dp_pos(n, vector<long int>(m, -1));
//         vector<vector<long int>> dp_neg(n, vector<long int>(m, -1));
//         int cur = grid[n - 1][m - 1];
//         return max_pos(grid, dp_pos, dp_neg, n - 1, m - 1);
//     }
// };

// class Solution
// {
// public:
//     class DSU
//     {
//     public:
//         vector<int> parent;
//         vector<int> sz;
//         DSU(int n)
//         {
//             parent.resize(n);
//             sz.resize(n, 0);
//             for (int i = 0; i < n; ++i)
//             {
//                 parent[i] = i;
//             }
//         }

//         int UltimateParent(int a)
//         {

//             if (parent[a] = a)
//                 return a;

//             parent[a] = UltimateParent(parent[a]);
//         }

//         void Union(int a, int b)
//         {
//             int parent_a = UltimateParent(a);
//             int parent_b = UltimateParent(b);

//             if (parent_a == parent_b)
//                 return;

//             int size_parent_a = sz[parent_a];
//             int size_parent_b = sz[parent_b];

//             if (size_parent_a > size_parent_b)
//             {
//                 parent[parent_b] = parent_b;
//                 sz[parent_a] += size_parent_b;
//             }
//             else
//             {
//                 parent[parent_a] = parent_b;
//                 sz[parent_b] += size_parent_a;
//             }
//         }
//     };

//     int maxStability(int n, vector<vector<int>> &edges, int k)
//     {

//         vector<bool> vis(n, false);
//         int m = edges.size();
//         int ans = INT_MAX;
//         int re = n - 1;
//         DSU d(n);
//         vector<pair<int, pair<int, int>>> v;
//         for (int i = 0; i < m; ++i)
//         {
//             int n1 = edges[i][0];
//             int n2 = edges[i][1];
//             int must = edges[i][3];
//             int wt = edges[i][2];
//             if (must == 1)
//             {
//                 int p_n1 = d.UltimateParent(n1);
//                 int p_n2 = d.UltimateParent(n2);
//                 if (p_n1 == p_n2)
//                     return -1;
//                 d.Union(n1, n2);
//                 ans = min(ans, wt);
//                 re--;
//             }
//             else
//             {
//                 v.push_back({wt, {n1, n2}});
//             }
//         }
//         sort(v.begin(), v.end(), greater<>());

//         int sz = v.size();

//         for (int i = 0; i < re; ++i)
//         {
//             int wt = v[i].first;
//             int n1 = v[i].second.first;
//             int n2 = v[i].second.second;
//             int p_n1 = d.UltimateParent(n1);
//             int p_n2 = d.UltimateParent(n2);
//             if (p_n1 == p_n2)
//                 continue;
//             int left = re - i;
//             d.Union(n1, n2);
//             if (left <= k)
//             {
//                 ans = min(ans, 2 * wt);
//             }
//             else
//             {
//                 ans = min(ans, wt);
//             }
//         }
//         return ans;
//     }
// };

class Fancy
{
public:
    vector<int> vec;
    vector<tuple<int, int, int>> v;
    int MOD;

    int bs(int l, int r, int val)
    {
        int ret;
        while (l < r)
        {
            int mid = l + (r - l) / 2;
            auto [size, sign, value] = v[mid];
            if (size < val)
                l++;
            else
            {
                ret = r;
                r--;
            }
        }
        return ret;
    }

    Fancy() { MOD = 1e9 + 7; }

    void append(int val) { vec.push_back(val); }

    void addAll(int inc)
    {
        int sz = vec.size();
        v.push_back({sz - 1, 0, inc});
    }

    void multAll(int m)
    {
        int sz = vec.size();
        v.push_back({sz - 1, 1, m});
    }

    int getIndex(int idx)
    {
        int size_vec = vec.size();
        int size_v = v.size();

        if (idx >= size_vec)
            return -1;
        long int temp = vec[idx];

        int idxx = bs(0, size_v - 1, idx);

        for (int i = idxx; i < size_v; ++i)
        {
            auto [size, sign, value] = v[i];

            if (sign == 0)
            {
                temp += value;
            }
            else
            {
                temp = (temp * value) % MOD;
            }
        }
        return temp % MOD;
    }
};

/**
 * Your Fancy object will be instantiated and called as such:
 * Fancy* obj = new Fancy();
 * obj->append(val);
 * obj->addAll(inc);
 * obj->multAll(m);
 * int param_4 = obj->getIndex(idx);
 */

class Solution
{
public:
    vector<vector<int>> constructProductMatrix(vector<vector<int>> &grid)
    {
        int n = grid.size();
        int m = grid[0].size();
        long int MOD = 1e9 + 7;
        vector<vector<int>> pref(n, vector<int>(m, 1));
        vector<vector<int>> suf(n, vector<int>(m, 1));
        vector<vector<int>> ans(n, vector<int>(m, 1));
        long int temp_pref = 1;
        long int temp_suf = 1;

        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                pref[i][j] = temp_pref;
                temp_pref = (temp_pref * grid[i][j]) % MOD;
                suf[n - i - 1][m - j - 1] = temp_suf;
                temp_suf = (temp_suf * grid[n - i - 1][m - j - 1]) % MOD;
            }
        }
        // ans[0][0]=suf[0][0];
        // ans[n-1][m-1]=pref[n-1][m-1];

        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                ans[i][j] = (pref[i][j] * suf[i][j]) % MOD;
            }
        }
        return ans;
    }
};

class Solution
{
public:
    bool canPartitionGrid(vector<vector<int>> &grid)
    {
        int n = grid.size();
        int m = grid[0].size();
        vector<long int> pref_horizontal(n, 0);
        vector<long int> pref_vertical(m, 0);
        long int total_sum = 0;
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                total_sum += grid[i][j];
            }
            pref_horizontal[i] = total_sum;
        }
        total_sum = 0;
        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                total_sum += grid[j][i];
            }
            pref_vertical[i] = total_sum;
        }

        for (int i = 0; i < max(n, m); ++i)
        {
            if (i < m)
            {
                if (total_sum == 2 * pref_vertical[i])
                    return true;
            }
            if (i < n)
            {
                if (total_sum == 2 * pref_horizontal[i])
                    return true;
            }
        }
        return false;
    }
};

class Solution
{
public:
    bool areSimilar(vector<vector<int>> &mat, int k)
    {
        int n = mat.size();
        int m = mat[0].size();

        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                if (i & 1)
                {
                    int sh = j + k;
                    if (mat[i][sh % m] != mat[i][j])
                        return false;
                }
                else
                {

                    int sh = ((-k + j) % m + m) % m;
                    if (mat[i][sh] != mat[i][j])
                        return false;
                }
            }
        }
        return true;
    }
};

class Solution
{
public:
    bool canBeEqual(string s1, string s2)
    {
        int n1 = s1.size();
        int n2 = s2.size();
        unordered_map<char, int> hash1, hash2, hash3, hash4;
        for (int i = 0; i < n1; ++i)
        {
            if (i & 1)
                hash1[s1[i]] = true;
            else
                hash2[s1[i]] = true;
        }
        for (int i = 0; i < n2; ++i)
        {
            if (i & 1)
                hash3[s2[i]] = true;
            else
                hash4[s2[i]] = true;
        }

        if (hash1 == hash3 && hash2 == hash4)
            return true;

        return false;
    }
};

class Solution
{
public:
    vector<int> survivedRobotsHealths(vector<int> &positions,
                                      vector<int> &healths, string directions)
    {
        int n = directions.size();
        vector<tuple<int, int, char>> vec;

        for (int i = 0; i < n; ++i)
            vec.emplace_back(i, healths[i], directions[i]);

        sort(vec.begin(), vec.end(),
             [&positions](const tuple<int, int, char> &a,
                          const tuple<int, int, char> &b)
             {
                 int indexA = get<0>(a);

                 int indexB = get<0>(b);

                 return positions[indexA] < positions[indexB];
             });

        stack<pair<int, int>> st;
        vector<pair<int, int>> ans;

        for (int i = 0; i < n; ++i)
        {
            auto [pos, health, dir] = vec[i];
            if (dir == 'R')
            {
                st.push({pos, health});
            }
            else
            {

                while (!st.empty())
                {
                    auto [pos_st, health_r] = st.top();
                    st.pop();
                    if (health_r == health)
                    {
                        health;
                        break;
                    }
                    else
                    {
                        if (health_r > health)
                        {
                            st.push({pos_st, health_r - 1});
                            health = 0;
                            break;
                        }
                        else
                        {
                            health--;
                        }
                    }
                }
                if (health > 0)
                    ans.push_back({pos, health});
            }
        }
        while (!st.empty())
        {
            auto [pos, health] = st.top();
            ans.push_back({pos, health});
        }
        sort(ans.begin(), ans.end());

        vector<int> ans_final;
        for (int i = 0; i < ans.size(); ++i)
        {
            ans_final.push_back(ans[i].second);
        }
        return ans_final;
    }
};

class Solution
{
public:
    bool judgeCircle(string moves)
    {
        int x = 0;
        int y = 0;

        for (char move : moves)
        {
            if (move == 'U')
            {
                y++;
            }
            else if (move == 'D')
            {
                y--;
            }
            else if (move == 'R')
            {
                x++;
            }
            else if (move == 'L')
            {
                x--;
            }
        }

        return x == 0 && y == 0;
    }
};

class Solution
{
public:
    int robotSim(vector<int> &commands, vector<vector<int>> &obstacles)
    {

        set<pair<int, int>> obs;
        for (const auto &ob : obstacles)
        {
            obs.insert({ob[0], ob[1]});
        }

        int dx[4] = {0, 1, 0, -1};
        int dy[4] = {1, 0, -1, 0};

        int x = 0, y = 0, dir = 0;
        int max_dist = 0;

        for (int cmd : commands)
        {
            if (cmd == -2)
            {
                dir = (dir + 3) % 4; // Turn Left
            }
            else if (cmd == -1)
            {
                dir = (dir + 1) % 4; // Turn Right
            }
            else
            {
                // Move forward one step at a time
                for (int step = 0; step < cmd; ++step)
                {
                    int nx = x + dx[dir];
                    int ny = y + dy[dir];

                    // Check if the pair exists in the ordered set
                    if (obs.count({nx, ny}))
                    {
                        break; // Obstacle hit, stop moving
                    }

                    // Step is safe!
                    x = nx;
                    y = ny;
                    max_dist = max(max_dist, x * x + y * y);
                }
            }
        }

        return max_dist;
    }
};

class Robot
{
public:
    vector<int> dx;
    vector<int> dy;
    int width;
    int height;
    int dir;
    pair<int, int> cur;
    int sum = 0;
    Robot(int width, int height)
    {
        dx = {1, 0, -1, 0};
        dy = {0, 1, 0, -1};
        dir = 0;
        cur = {0, 0};
        sum = 2 * width + 2 * height - 4;
        this->width = width;
        this->height = height;
    }

    void step(int num)
    {
        int steps = num;
        while (steps > 0)
        {
            int dxx = dx[dir];
            int dyy = dy[dir];
            int cur_dx = cur.first;
            int cur_dy = cur.second;
            int next_cur_dx = max(0, min(steps * dxx + cur_dx, width - 1));
            int next_cur_dy = max(0, min(steps * dyy + cur_dy, height - 1));
            steps -= abs(next_cur_dx - cur_dx + next_cur_dy - cur_dy);
            steps = steps % sum;
            if (steps > 0)
                dir = (dir + 1) % 4;

            cur = {next_cur_dx, next_cur_dy};
        }
    }

    vector<int> getPos() { return {cur.first, cur.second}; }

    string getDir()
    {
        if (dir == 0)
            return "East";
        if (dir == 1)
            return "North";
        if (dir == 2)
            return "West";
        return "South";
    }
};

/**
 * Your Robot object will be instantiated and called as such:
 * Robot* obj = new Robot(width, height);
 * obj->step(num);
 * vector<int> param_2 = obj->getPos();
 * string param_3 = obj->getDir();
 */
class Solution
{
public:
    vector<int> temp;
    bool check(unsigned int n)
    {
        if (n == 0)
            return "0";

        string binary;
        binary.reserve(sizeof(n) * 8); // Pre-allocate to avoid reallocations

        while (n > 0)
        {
            binary.push_back((n & 1) ? '1'
                                     : '0'); // Append least significant bit
            n >>= 1;                         // Shift right to process next bit
        }

        int l = 0, r = binary.size() - 1;

        while (l <= r)
        {
            if (binary[l] != binary[r])
                return false;
            l++;
            r--;
        }
        return true;
    }
    Solution()
    {
        for (int i = 1; i <= 5000; ++i)
            if (check(i))
                temp.push_back(i);
    }

    int findClosest(const std::vector<int> &arr, int target)
    {
        // lower_bound returns iterator to first element >= target
        auto it = std::lower_bound(arr.begin(), arr.end(), target);

        // Edge case: target is greater than all elements
        if (it == arr.end())
        {
            return arr.back();
        }
        // Edge case: target is less than or equal to the first element
        if (it == arr.begin())
        {
            return *it;
        }

        // Compare the element at `it` and the one right before it
        int after = *it;
        int before = *(it - 1);

        // Prefer smaller value on tie. Change `<=` to `<` if you prefer larger.
        return (std::abs(after - target) < std::abs(before - target)) ? after
                                                                      : before;
    }
    vector<int> minOperations(vector<int> &nums)
    {
        vector<int> ans;

        int n = nums.size();

        for (int i = 0; i < n; ++i)
            ans.push_back(abs(findClosest(temp, nums[i]) - nums[i]));

        return ans;
    }
};

class Solution
{
public:
    int minimumDistance(vector<int> &nums)
    {
        int ans = INT_MAX;

        int n = nums.size();
        for (int i = 0; i < n; ++i)
        {
            for (int j = i + 1; j < n; ++j)
            {
                for (int k = j + 1; k < n; ++k)
                {
                    if (nums[i] == nums[j] && nums[j] == nums[k])
                    {
                        ans = min(ans, abs(i - j) + abs(j - k) + abs(k - i));
                    }
                }
            }
        }
        if (ans == INT_MAX)
            return -1;
        return ans;
    }
};

class Solution
{
public:
    int getMinDistance(std::vector<int> &nums, int target, int start)
    {
        // Start with a large number because we want to find the minimum
        int min_dist = 10000;

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == target)
            {
                // Calculate the distance and save it if it is the smallest so far
                int current_dist = std::abs(i - start);
                min_dist = std::min(min_dist, current_dist);
            }
        }

        return min_dist;
    }
};

class Solution
{
public:
    int closestTarget(vector<string> &words, string target, int startIndex)
    {
        int n = words.size();
        int min_dist = n; // Start with a max value (n is larger than any possible distance)

        for (int i = 0; i < n; ++i)
        {
            if (words[i] == target)
            {
                // Calculate the direct distance
                int dist = abs(i - startIndex);

                // The shortest way to this specific target is either direct or wrap-around
                int shortest_path = min(dist, n - dist);

                // Update the overall minimum distance
                min_dist = min(min_dist, shortest_path);
            }
        }

        // If min_dist is still n, it means we never found the target
        return min_dist == n ? -1 : min_dist;
    }
};

class Solution
{
public:
    int n;

    class DSU
    {
    public:
        vector<int> parent;
        DSU(int n)
        {
            parent.resize(n);
            for (int i = 0; i < n; ++i)
                parent[i] = i;
        }

        int find_up(int p)
        {

            if (parent[p] == p)
                return p;

            return parent[p] = find_up(parent[p]);
        }

        void un(int u, int v)
        {
            int uu = find_up(u);
            int uv = find_up(v);

            if (uu == uv)
                return;

            parent[uu] = uv;
        }
    };

    int minimumHammingDistance(vector<int> &source, vector<int> &target,
                               vector<vector<int>> &allowedSwaps)
    {

        n = source.size();
        DSU d(n);
        int m = allowedSwaps.size();
        for (auto swaps : allowedSwaps)
            d.un(swaps[0], swaps[1]);

        unordered_map<int, unordered_map<int, int>> hash;

        for (int i = 0; i < n; ++i)
        {
            int r = d.find_up(i);
            hash[r][source[i]]++;
        }
        int ans = 0;
        for (int i = 0; i < n; ++i)
        {
            int r = d.find_up(i);
            if (hash[r][target[i]] > 0)
                hash[r][target[i]]--;
            else
                ans++;
        }
        return ans;
    }
};

class Solution
{
public:
    vector<string> twoEditWords(vector<string> &queries,
                                vector<string> &dictionary)
    {
        vector<string> ans;
        int n = queries.size();
        int m = dictionary.size();
        int l = queries[0].size();
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                int cnt = 0;

                for (int k = 0; k < l; ++k)
                {
                    if (queries[i][k] != dictionary[j][k])
                        cnt++;
                }
                if (cnt <= 2)
                {
                    ans.push_back(queries[i]);
                    break;
                }
            }
        }
        return ans;
    }
};

class Solution
{
public:
    vector<long long> getDistances(vector<int> &nums)
    {
        int n = nums.size();
        vector<long long> ans(n, 0);
        int value = nums[0];
        unordered_map<int, long long> hash;
        unordered_map<int, int> hash1;
        vector<pair<long long, int>> vec;
        for (int i = 0; i < n; ++i)
        {

            vec.push_back({(long long)hash[nums[i]], hash1[nums[i]]});
            hash[nums[i]] += (long long)i;
            hash1[nums[i]]++;
        }

        for (int i = 0; i < n; ++i)
        {

            auto [sum_before, number_before] = vec[i];
            ans[i] = number_before * (long long)i - sum_before + hash[nums[i]] -
                     sum_before -
                     (long long)(hash1[nums[i]] - number_before) * i;
        }

        return ans;

        return ans;
    }
};

class Solution
{
public:
    long long sd;
    bool check(int k, int dist, vector<long long> &vec)
    {
        long long n = vec.size();
        long long first;
        long long prev;
        long long a = k;
        for (int j = 0; j <= n - a; ++j)
        {
            prev = vec[j];
            first = vec[j];
            k = a - 1;
            while (k > 0)
            {
                long long new_d = prev + dist;
                auto it = lower_bound(vec.begin(), vec.end(), new_d);
                if (it != vec.end())
                {
                    prev = *it;
                    k--;
                }
                else
                    break;

                if (k <= 0)
                {
                    if (4 * sd - prev + first >= dist)
                        return true;
                    break;
                }
            }
        }

        return false;
    }

    int maxDistance(int side, vector<vector<int>> &points, int k)
    {
        vector<long long> vec;
        sd = side;
        int n = points.size();
        for (int i = 0; i < n; ++i)
        {
            int x = points[i][0];
            int y = points[i][1];
            if (x == 0 && y == 0)
            {
                vec.push_back(0);
                continue;
            }
            if (x == 0 && y != 0)
            {
                vec.push_back(y);
                continue;
            }
            if (y == side && x != 0)
            {
                vec.push_back(y + x);
                continue;
            }

            if (x == side && y != side)
            {
                vec.push_back(2 * sd + sd - y);
                continue;
            }
            if (y == 0 && x != side)
            {
                vec.push_back(3 * sd + sd - x);
                continue;
            }
        }
        sort(vec.begin(), vec.end());
        int max_p = 2 * side;
        int l = 0;
        int r = max_p;
        int ans = 0;
        while (l <= r)
        {
            int mid = l + (r - l) / 2;
            if (check(k, mid, vec))
            {
                ans = mid;
                l = mid + 1;
            }
            else
                r = mid - 1;
        }

        return ans;
    }
};

class Solution
{
public:
    int n, m;

    bool dfs(pair<int, int> parent, pair<int, int> &start, pair<int, int> cur,
             vector<vector<char>> &grid, vector<vector<bool>> &vis, int count)
    {

        auto [parent_x, parent_y] = parent;
        auto [start_x, start_y] = start;
        auto [cur_x, cur_y] = cur;
        if (cur_x < 0 || cur_x >= n || cur_y < 0 || cur_y >= m)
            return false;
        if (parent_x != -1)
        {
            if (grid[cur_x][cur_y] != grid[parent_x][parent_y])
                return false;
            if (vis[cur_x][cur_y])
                return true;
        }
        vis[cur_x][cur_y] = true;
        bool up = false;
        bool down = false;
        bool left = false;
        bool right = false;
        if (make_pair(cur_x - 1, cur_y) != parent)
            up = dfs(cur, start, {cur_x - 1, cur_y}, grid, vis, count + 1);
        if (make_pair(cur_x + 1, cur_y) != parent)
            down = dfs(cur, start, {cur_x + 1, cur_y}, grid, vis, count + 1);
        if (make_pair(cur_x, cur_y - 1) != parent)
            left = dfs(cur, start, {cur_x, cur_y - 1}, grid, vis, count + 1);
        if (make_pair(cur_x, cur_y + 1) != parent)
            right = dfs(cur, start, {cur_x, cur_y + 1}, grid, vis, count + 1);

        return up | left | down | right;
    }

    bool containsCycle(vector<vector<char>> &grid)
    {
        n = grid.size();
        m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                if (!vis[i][j])
                {
                    pair<int, int> st = {i, j};
                    if (dfs({-1, -1}, st, {i, j}, grid, vis, 1))
                        return true;
                }
            }
        }
        return false;
    }
};

class Solution
{
public:
    int n, m;

    vector<string> vec;

    bool check(int i, int j, int new_i, int new_j, vector<vector<int>> &grid,
               string tg)
    {

        if (new_i < 0 || new_i >= n || new_j < 0 || new_j >= m)
            return false;
        string ntg;
        if (tg == "U")
            ntg = "D";
        if (tg == "L")
            ntg = "R";
        if (tg == "D")
            ntg = "U";
        if (tg == "R")
            ntg = "L";
        int s1 = grid[i][j];

        int s2 = grid[new_i][new_j];
        bool a = false;
        bool b = false;
        for (int i = 0; i < 2; ++i)
        {
            if (vec[s1][i] == tg[0])
            {
                a = true;
                break;
            }
        }
        for (int i = 0; i < 2; ++i)
        {
            if (vec[s2][i] == ntg[0])
            {
                b = true;
                break;
            }
        }
        if (a && b)
            return true;

        return false;
    }

    bool dfs(vector<vector<bool>> &vis, vector<vector<int>> &grid, int i,
             int j)
    {

        if (i == n - 1 && j == m - 1)
            return true;
        if (vis[i][j])
            return false;

        bool up = false;
        bool left = false;
        bool right = false;
        bool down = false;
        vis[i][j] = true;

        // up
        if (check(i, j, i - 1, j, grid, "U"))
            up = dfs(vis, grid, i - 1, j);
        // down
        if (check(i, j, i + 1, j, grid, "D"))
            down = dfs(vis, grid, i + 1, j);
        // left
        if (check(i, j, i, j - 1, grid, "L"))
            left = dfs(vis, grid, i, j - 1);
        // right
        if (check(i, j, i, j + 1, grid, "R"))
            right = dfs(vis, grid, i, j + 1);

        return up | down | left | right;
    }

    bool hasValidPath(vector<vector<int>> &grid)
    {

        vec.push_back("");
        vec.push_back("LR");
        vec.push_back("UD");
        vec.push_back("LD");
        vec.push_back("RD");
        vec.push_back("LU");
        vec.push_back("RU");

        n = grid.size();
        m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));

        return dfs(vis, grid, 0, 0);
    }
};

class Solution
{
public:
    int minOperations(vector<vector<int>> &grid, int x)
    {
        vector<int> vec;
        int n = grid.size();
        int m = grid[0].size();
        long int sum = 0;
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                sum += grid[i][j];
                vec.push_back(grid[i][j]);
            }
        }
        sort(vec.begin(), vec.end());
        long int ans = INT_MAX;
        int idx = 0;
        long int sum1 = 0;
        for (int i = 0; i < n * m; ++i)
        {
            long int ts = vec[i] * idx - sum1 + (sum - vec[i] - sum1) - ((n * m - i - 1) * vec[i]);
            if (ts % x == 0)
                ans = min(ts / x, ans);
        }

        if (ans == INT_MAX)
            return -1;
    }
};

class Solution
{
public:
    bool rotateString(string s, string goal)
    {
        if (goal.size() != s.size())
            return false;
        string a = s + s;

        for (int i = 0; i < goal.size(); i++)
        {
            if (goal == a.substr(i, goal.size()))
                return true;
        }
        return false;
    }
};

class Solution
{
public:
    void rotate(vector<vector<int>> &matrix)
    {
        int n = matrix.size();
        vector<vector<int>> vec;

        for (int j = 0; j < n; ++j)
        {
            vector<int> temp;
            for (int i = n - 1; i >= 0; --i)
            {
                temp.push_back(matrix[i][j]);
            }
            vec.push_back(temp);
        }

        matrix = vec;
    }
};

class Solution
{
public:
    ListNode *rotateRight(ListNode *head, int k)
    {

        int n = 0;

        ListNode *temp = head;
        ListNode *last = NULL;
        while (temp != NULL)
        {
            n++;
            last = temp;
            temp = temp->next;
        }
        if (n == 0)
            return head;
        k = k % n;
        if (k == 0)
            return head;
        k = n - k;

        ListNode *start = head;
        while (k > 0)
        {
            head = head->next;
            k--;
        }

        ListNode *cur = head;
        while (last->next != head)
        {
            last->next = start;
            last = start;
            start = start->next;
        }
        last->next = NULL;

        return head;
    }
};

class Solution
{
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>> &boxGrid)
    {
        int n = boxGrid.size();
        int m = boxGrid[0].size();

        for (int i = 0; i < n; ++i)
        {
            int cnt = 0;
            for (int j = 0; j < m; ++j)
            {

                char cur = boxGrid[i][j];
                if (cur == '#')
                {
                    cnt++;
                    boxGrid[i][j] = '.';
                    if (j == m - 1)
                    {
                        int k = j;
                        while (cnt > 0)
                        {
                            boxGrid[i][k] = '#';
                            cnt--;
                            k--;
                        }
                    }
                }
                else
                {
                    if (cur == '*')
                    {
                        int k = j - 1;
                        while (cnt > 0)
                        {
                            boxGrid[i][k] = '#';
                            cnt--;
                            k--;
                        }
                    }
                }
            }
            int k = m - 1;
            while (cnt > 0)
            {
                boxGrid[i][k] = '#';
                cnt--;
                k--;
            }
        }

        vector<vector<char>> ans(m, vector<char>(n, '.'));
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                ans[j][n - i - 1] = boxGrid[i][j];
            }
        }

        return ans;
    }
};

class Solution
{
public:
    vector<int> maxValue(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> pref(n);
        vector<int> suf(n);
        int maxi = INT_MIN;
        int mini = INT_MAX;
        for (int i = 0; i < n; ++i)
        {
            maxi = max(maxi, nums[i]);
            pref[i] = maxi;
            suf[n - i - 1] = mini;
            mini = min(mini, nums[n - i - 1]);
        }
        int ans = pref[n - 1];
        vector<int> vec(n);
        for (int i = n - 1; i >= 0; --i)
        {

            if (pref[i] <= suf[i])
            {
                ans = pref[i];
            }
            vec[i] = ans;
        }

        return vec;
    }
};

class Solution
{
public:
    int n;

    bool isPrime(int n)
    {

        if (n <= 1)
            return false;
        if (n == 2)
            return true;

        if (n % 2 == 0)
            return false;

        int limit = std::sqrt(n);
        for (int i = 3; i <= limit; i += 2)
        {
            if (n % i == 0)
            {
                return false;
            }
        }

        return true;
    }

    int bfs(unordered_map<int, vector<int>> &hash, vector<int> &nums)
    {

        queue<pair<int, int>> pq;
        pq.push({0, 0});

        vector<bool> vis(n, false);
        vis[0] = true;
        int ans = INT_MAX;
        while (!pq.empty())
        {
            auto [dist, node] = pq.front();
            pq.pop();
            if (node == n - 1)
            {
                ans = min(ans, dist);
                continue;
            }

            if (node - 1 >= 0 && !vis[node - 1])
            {
                pq.push({dist + 1, node - 1});
                vis[node - 1] = true;
            }
            if (node + 1 < n && !vis[node + 1])
            {
                pq.push({dist + 1, node + 1});
                vis[node + 1] = true;
            }

            for (int i = 0; i < hash[nums[node]].size(); ++i)
            {
                int cur_node = hash[nums[node]][i];
                if (!vis[cur_node])
                {
                    pq.push({dist + 1, cur_node});
                    vis[cur_node] = true;
                }
            }
            hash[nums[node]] = {};
        }

        return ans;
    }

    int minJumps(vector<int> &nums)
    {
        vector<int> primes;
        vector<int> comp;
        n = nums.size();
        unordered_map<int, vector<int>> hash;

        for (int i = 0; i < n; ++i)
        {
            if (isPrime(nums[i]))
            {
                primes.push_back(i);
                hash[nums[i]].push_back(i);
            }
            else
            {
                comp.push_back(i);
            }
        }

        for (int i = 0; i < comp.size(); ++i)
        {
            for (int j = 0; j < primes.size(); ++j)
            {
                if (nums[comp[i]] % nums[primes[j]] == 0 &&
                    abs(comp[i] - primes[j]) != 1)
                {
                    hash[nums[primes[j]]].push_back(comp[i]);
                }
            }
        }

        return bfs(hash, nums);
    }
};

class Solution
{
public:
    void rotate(std::vector<int> &arr, int k)
    {
        int n = arr.size();
        if (n == 0)
            return;

        // Normalize k in case k > n
        k = k % n;
        if (k == 0)
            return;

        // 1. Reverse the entire array
        std::reverse(arr.begin(), arr.end());

        // 2. Reverse the first k elements (0 to k-1)
        std::reverse(arr.begin(), arr.begin() + k);

        // 3. Reverse the rest (k to n-1)
        std::reverse(arr.begin() + k, arr.end());
    }
    vector<vector<int>> rotateGrid(vector<vector<int>> &grid, int k)
    {
        int n = grid.size();
        int m = grid[0].size();

        int size_grid = min(n, m) / 2;
        int cur_div = 2 * (n + m - 2);
        int iter = 0;

        while (iter < size_grid)
        {

            int sx = iter;
            int sy = iter;

            int limit_x = n - iter;
            int limit_y = m - iter;

            vector<int> temp;
            for (int i = sx; i < limit_x; ++i)
                temp.push_back(grid[i][sy]);

            for (int i = sy + 1; i < limit_y; ++i)
                temp.push_back(grid[limit_x - 1][i]);

            for (int i = limit_x - 2; i >= sx; --i)
            {
                temp.push_back(grid[i][limit_y - 1]);
            }

            for (int i = limit_y - 2; i >= sy + 1; --i)
            {
                temp.push_back(grid[sx][i]);
            }

            rotate(temp, k);

            int j = 0;
            for (int i = sx; i < limit_x; ++i)
                grid[i][sy] = temp[j++];

            for (int i = sy + 1; i < limit_y; ++i)
                grid[limit_x - 1][i] = temp[j++];

            for (int i = limit_x - 2; i >= sx; --i)
            {
                grid[i][limit_y - 1] = temp[j++];
            }

            for (int i = limit_y - 2; i >= sy + 1; --i)
            {
                grid[sx][i] = temp[j++];
            }

            iter++;
        }

        return grid;
    }
};

class Solution
{
public:
    int n;
    int t;
    int cal(vector<int> &dp, vector<int> &nums, int jumps, int idx)
    {

        if (idx == n - 1)
            return 0;

        if (dp[idx] != -1)
            return dp[idx];

        int temp = INT_MIN;

        for (int i = idx + 1; i < n; ++i)
        {
            if (abs(nums[idx] - nums[i]) <= t)
                temp = max(temp, 1 + cal(dp, nums, jumps + 1, i));
        }

        return dp[idx] = temp;
    }

    int maximumJumps(vector<int> &nums, int target)
    {
        n = nums.size();
        t = target;
        vector<int> dp(n + 1, -1);

        return max(-1, cal(dp, nums, 0, 0));
    }
};

class Solution
{
public:
    int maxProfit(int x, int y, vector<int> &a, vector<int> &b)
    {
        // code here
        priority_queue<pair<int, int>> pq;
        int n = a.size();
        for (int i = 0; i < n; ++i)
        {

            pq.push({abs(b[i] - a[i]), i});
        }
        vector<int> vis(n, false);
        vector<int> vec = {x, y};
        int div = 1e5;
        int ans = 0;
        while (!pq.empty())
        {
            auto [val, task] = pq.top();
            pq.pop();
            int c;
            if (a[task] > b[task] && vec[0] > 0)
                c = 0;

            else
            {
                if (vec[1] > 0)
                    c = 1;
                else
                    c = 0;
            }

            if (a[task] == b[task])
            {
                if (vec[0] > 0)
                    c = 0;
                else
                    c = 1;
            }

            if (vis[task] || vec[c] <= 0)
                continue;

            vis[task] = true;
            vec[c]--;
            if (c == 0)
                ans += a[task];
            else
                ans += b[task];
        }

        return ans;
    }
};

vector<vector<int>> anagrams(const vector<string> &A)
{

    vector<vector<int>> ans;
    map<vector<int>, vector<int>> hash;

    int n = A.size();

    for (int i = 0; i < n; ++i)
    {
        vector<int> temp(26, 0);
        for (int j = 0; j < A[i].size(); ++j)
        {
            temp[A[i][j] - 'a']++;
        }

        hash[temp].push_back(i);
    }

    for (auto it = hash.begin(); it != hash.end(); ++it)
    {
        ans.push_back(it->second);
    }

    return ans;
}

class Solution
{
public:
    int temp;
    bool check(string &s)
    {

        int n = s.size();
        int left = 0, right = 0;
        if (n != temp)
            return false;

        for (int i = 0; i < n; ++i)
        {
            if (isalpha(s[i]))
                continue;

            if (s[i] == '(')
                left++;
            else
            {
                left--;
                if (left < 0)
                    return false;
            }
        }
        if (left == 0)
            return true;

        return false;
    }

    vector<string> ans;

    void cal(string s, int idx, string &org)
    {
        int n = org.size();
        if (idx >= n)
        {
            if (check(s))
            {
                ans.push_back(s);
            }
            return;
        }

        cal(s + org[idx], idx + 1, org);
        cal(s, idx + 1, org);
    }

    vector<string> validParenthesis(string &s)
    {

        int left = 0;
        temp = 0;
        int n = s.size();
        for (int i = 0; i < n; ++i)
        {
            if (isalpha(s[i]))
                continue;

            if (s[i] == '(')
                left++;
            else
            {
                left--;
                if (left < 0)
                {
                    temp++;
                    left = 0;
                }
            }
        }

        return ans;
    }
};

class Solution
{
public:
    int minimumEffort(vector<vector<int>> &tasks)
    {

        int n = tasks.size();
        sort(tasks.begin(), tasks.end(), [](const vector<int> &a, const vector<int> &b)
             {
        // Calculate the difference for both inner vectors
        int diffA = a[1] - a[0];
        int diffB = b[1] - b[0];
        
        // Return true if 'a' should come before 'b' (Descending order)
        return diffA > diffB; });

        int ini = tasks[0][1];

        int left = ini - tasks[0][0];

        for (int i = 1; i < n; ++i)
        {
            int req = tasks[i][1];
            int used = tasks[i][0];
            if (left >= req)
            {
                left -= used;
            }
            else
            {
                ini += req - left;
                left = req - used;
            }
        }

        return ini;
    }
};

vector<int> intersect(const vector<int> &A, const vector<int> &B)
{

    int l = 0, r = 0;
    int n = A.size();
    int m = B.size();
    vector<int> ans;
    while (l < n && r < m)
    {
        if (A[l] == B[r])
        {
            ans.push_back(B[l]);
            l++;
            r++;
        }
        else if (A[l] < B[r])
        {
            l++;
        }
        else
            r++;
    }

    return ans;
}

class Solution
{
public:
    void dfs(vector<vector<int>> &edges, vector<bool> &gvis, vector<bool> &vis, int cur, int &temp)
    {

        if (!vis[cur])
            temp++;
        vis[cur] = true;
        gvis[cur] = true;
        int n = edges[cur].size();
        for (int i = 0; i < n; ++i)
        {
            int next = edges[cur][i];
            if (!vis[next])
                dfs(edges, gvis, vis, next, temp);
        }
    }

    int findMotherVertex(int V, vector<vector<int>> &edges)
    {
        vector<bool> vis(V, false);
        int n = edges.size();
        vector<vector<int>> g(V);
        for (int i = 0; i < n; ++i)
        {
            int n1 = edges[i][0];
            int n2 = edges[i][1];
            g[n1].push_back(n2);
        }

        for (int i = 0; i < V; ++i)
        {
            vector<bool> visited(V, false);
            int temp = 0;
            if (!vis[i])
                dfs(g, vis, visited, i, temp);
            if (temp == V)
                return i;
        }

        return -1;
    }
};

int Solution(const string A, const string B)
{
    int n = A.size();
    int m = B.size();
    int l = 0;
    while (l < n)
    {
        int temp = 0;
        int r = 0;
        while (r < m && l < n && A[l] == B[r])
        {
            l++;
            r++;
            temp++;
        }
        if (temp == m)
            return l - temp + 1;
    }

    return -1;
}

class Solution
{
public:
    int minMoves(vector<int> &nums, int limit)
    {
        int n = nums.size();

        // Difference array size needs to be 2 * limit + 2
        // to safely handle the R + 1 boundary conditions.
        vector<int> diff(2 * limit + 2, 0);

        // Loop through the first half of the array to pair elements
        for (int i = 0; i < n / 2; ++i)
        {
            int a = min(nums[i], nums[n - 1 - i]);
            int b = max(nums[i], nums[n - 1 - i]);

            // Case 1: Interval [2, 2 * limit] takes 2 moves
            diff[2] += 2;
            diff[2 * limit + 1] -= 2;

            // Case 2: Interval [a + 1, b + limit] takes 1 move
            // (Subtract 1 from the default 2 moves)
            diff[a + 1] -= 1;
            diff[b + limit + 1] += 1;

            // Case 3: Exact sum [a + b] takes 0 moves
            // (Subtract another 1 from the current 1 move)
            diff[a + b] -= 1;
            diff[a + b + 1] += 1;
        }

        int min_moves = n; // The maximum possible moves is n (changing everything)
        int current_moves = 0;

        // Loop over the difference array to calculate the prefix sum
        // and find the minimum possible moves to reach any sum.
        for (int i = 2; i <= 2 * limit; ++i)
        {
            current_moves += diff[i];
            min_moves = min(min_moves, current_moves);
        }

        return min_moves;
    }
};

/**
 * Definition for binary tree
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
int ck;

bool traverse(TreeNode *root, vector<int> &ans)
{

    if (root == NULL)
        return false;

    if (root->val == ck)
    {
        ans.push_back(ck);
        return true;
    }

    if (traverse(root->left, ans) || traverse(root->right, ans))
    {
        ans.push_back(root->val);
        return true;
    }

    return false;
}

vector<int> Solve(TreeNode *A, int B)
{
    ck = B;
    vector<int> ans;
    traverse(A, ans);

    reverse(ans.begin(), ans.end());
    return ans;
}

class Solution
{
public:
    int findMin(vector<int> &nums)
    {

        int n = nums.size();

        int l = 0, r = n - 1;
        while (l < r)
        {
            int mid = l + (r - l) / 2;
            if (nums[mid] > nums[r])
                l = mid + 1;
            else
                r = mid;
        }

        return nums[l];
    }
};

class Solution
{
public:
    class SegmentTree
    {

        vector<long long> tree;
        vector<int> arr;
        int n;

    public:
        SegmentTree(vector<int> &input)
        {

            arr = input;
            n = arr.size();

            tree.resize(4 * n);

            build(0, 0, n - 1);
        }

        // BUILD

        long long build(int idx, int l, int r)
        {

            if (l == r)
            {
                tree[idx] = arr[l];
                return tree[idx];
            }

            int mid = l + (r - l) / 2;

            long long left =
                build(2 * idx + 1, l, mid);

            long long right =
                build(2 * idx + 2, mid + 1, r);

            return tree[idx] = lcm(left, right);
        }

        // QUERY

        long long query(int idx,
                        int l,
                        int r,
                        int ql,
                        int qr)
        {

            // COMPLETE OVERLAP

            if (l >= ql && r <= qr)
                return tree[idx];

            // NO OVERLAP

            if (r < ql || l > qr)
                return 1;

            // PARTIAL OVERLAP

            int mid = l + (r - l) / 2;

            long long left =
                query(2 * idx + 1,
                      l,
                      mid,
                      ql,
                      qr);

            long long right =
                query(2 * idx + 2,
                      mid + 1,
                      r,
                      ql,
                      qr);

            return lcm(left, right);
        }

        // UPDATE

        void update(int idx,
                    int l,
                    int r,
                    int pos,
                    int val)
        {

            if (l == r)
            {
                tree[idx] = val;
                arr[pos] = val;
                return;
            }

            int mid = l + (r - l) / 2;

            if (pos <= mid)
            {

                update(2 * idx + 1,
                       l,
                       mid,
                       pos,
                       val);
            }
            else
            {

                update(2 * idx + 2,
                       mid + 1,
                       r,
                       pos,
                       val);
            }

            tree[idx] =
                lcm(tree[2 * idx + 1],
                    tree[2 * idx + 2]);
        }

        // WRAPPERS

        long long query(int l, int r)
        {

            return query(0, 0, n - 1, l, r);
        }

        void update(int pos, int val)
        {

            update(0, 0, n - 1, pos, val);
        }
    };

    vector<long long> RangeLCMQuery(vector<int> &arr, vector<vector<int>> &queries)
    {

        SegmentTree s1(arr);

        int n = queries.size();
        vector<long long> ans;
        for (int i = 0; i < n; ++i)
        {

            if (queries[i][0] == 1)
            {
                s1.update(queries[i][1], queries[i][2]);
            }
            else
                ans.push_back(s1.query(queries[i][1], queries[i][2]));
        }
        return ans;
    }
};

bool check(TreeNode *A, TreeNode *B)
{

    if (A == NULL && B == NULL)
    {
        if (A != B)
            return false;
        return true;
    }

    if (A->val != B->val)
        return false;

    return check(A->left, B->left) && check(A->right, B->right);
}
int isSameTree(TreeNode *A, TreeNode *B)
{

    return check(A, B);
}

class Solution
{
public:
    int n;
    bool dfs(vector<bool> &vis, vector<int> &arr, int idx)
    {

        if (idx >= n || idx < 0)
            return false;
        if (vis[idx])
            return false;
        vis[idx] = true;
        int val = arr[idx];
        if (val == 0)
            return true;
        bool left = dfs(vis, arr, idx - val);
        bool right = dfs(vis, arr, idx + val);

        return left || right;
    }

    bool canReach(vector<int> &arr, int start)
    {
        n = arr.size();
        vector<bool> vis(n, false);
        return dfs(vis, arr, start);
    }
};
/**
 * Definition for binary tree
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

void Traverse(TreeNode *A, int prev, long int &ans)
{
    if (A == NULL)
        return;

    if (A->left == NULL && A->right == NULL)
    {

        int value = A->val;
        prev = (prev * 10 + value) % 1003;
        ans = (ans + prev) % 1003;

        return;
    }

    int value = A->val;
    int passs = (prev * 10 + value) % 1003;
    Traverse(A->left, passs, ans);
    Traverse(A->right, passs, ans);
}

int sumNumbers(TreeNode *A)
{
    long int ans = 0;
    Traverse(A, 0, ans);
    return ans;
}

class Solution
{
public:
    int n;

    int bfs(vector<int> &arr, unordered_map<int, vector<int>> hash)
    {

        queue<pair<int, int>> q;

        q.push({0, 0});
        vector<bool> vis(n, false);
        while (!q.empty())
        {

            auto [cur_node, dist] = q.front();
            q.pop();

            if (cur_node == n - 1)
                return dist;

            if (cur_node < n - 1 && vis[cur_node + 1] != true)
            {

                q.push({cur_node + 1, dist + 1});
                vis[cur_node + 1] = true;
            }

            if (cur_node > 1 && vis[cur_node - 1] != true)
            {

                q.push({cur_node - 1, dist + 1});

                vis[cur_node + 1] = true;
            }

            int sz = hash[arr[cur_node]].size();

            for (int i = 0; i < sz; ++i)
            {
                int next_node = hash[arr[cur_node]][i];
                if (!vis[next_node])
                {
                    q.push({next_node, dist + 1});
                    vis[next_node] = true;
                }
            }
            hash[arr[cur_node]].clear();
        }

        return -1;
    }

    int minJumps(vector<int> &arr)
    {
        n = arr.size();

        unordered_map<int, vector<int>> hash;

        for (int i = 0; i < n; ++i)
            hash[arr[i]].push_back(i);

        return bfs(arr, hash);
    }
};

class Solution
{
public:
    int cal(vector<int> &dp, int n)
    {

        if (n < 0)
            return 0;
        if (dp[n] != -1)
            return dp[n];

        int n_2 = cal(dp, n / 2);
        int n_3 = cal(dp, n / 3);
        int n_4 = cal(dp, n / 4);

        return dp[n] = max(n, n_2 + n_3 + n_4);
    }
    int maxSum(int n)
    {
        // code here.

        vector<int> dp(n + 1, -1);

        dp[0] = 0;
        dp[1] = 1;
        dp[2] = 2;
        dp[3] = 3;
        dp[4] = 4;
        return cal(dp, n);
    }
};

bool dfs(vector<vector<int>> &adj, vector<bool> &vis, int idx)
{

    int sz = adj.size() - 1;
    if (idx == sz)
        return true;

    int n = adj[idx].size();

    for (int i = 0; i < n; ++i)
    {
        int next_idx = adj[idx][i];
        if (!vis[next_idx])
        {
            vis[next_idx] = true;
            if (dfs(adj, vis, next_idx))
                return true;
        }
    }

    return false;
}

int solve(int A, vector<vector<int>> &B)
{
    vector<vector<int>> adj(A + 1);

    int n = B.size();

    for (int i = 0; i < n; ++i)
        adj[B[i][0]].push_back(B[i][1]);

    vector<bool> vis(A + 1, false);
    vis[1] = true;
    dfs(adj, vis, 1);
}

class Solution
{
public:
    vector<int> findThePrefixCommonArray(vector<int> &A, vector<int> &B)
    {
        unordered_map<int, int> hasha, hashb;

        int n = A.size();
        int cnt = 0;
        vector<int> ans(n, 0);
        for (int i = 0; i < n; ++i)
        {
            if (hashb.find(A[i]) != hashb.end())
                cnt++;
            hasha[A[i]]++;

            if (hasha.find(B[i]) != hasha.end())
                cnt++;
            hashb[B[i]]++;
            ans[i] = cnt;
        }
    }
};

class Solution
{
public:
    bool isProduct(vector<int> &arr, long long target)
    {
        // code here
        int n = arr.size();
        unordered_map<long long, bool> hash;
        for (int i = 0; i < n; ++i)
        {
            long long div = arr[i];
            if (target % div == 0)
            {
                long long findd = target / div;
                if (hash.find(findd) != hash.end())
                    return true;
            }

            hash[div] = true;
        }

        return false;
    }
};

class Solution
{
public:
    int longestCommonPrefix(vector<int> &arr1, vector<int> &arr2)
    {
        int n = arr1.size();
        unordered_map<string, bool> hash;
        for (int i = 0; i < n; ++i)
        {
            string a = to_string(arr1[i]);
            int sz = a.size();
            string temp = "";
            for (int j = 0; j < sz; ++i)
            {
                temp += a[j];
                hash[temp] = true;
            }
        }

        int m = arr2.size();
        int ans = 0;
        for (int i = 0; i < m; ++i)
        {
            string a = to_string(arr2[i]);
            int sz = a.size();
            string temp = "";
            for (int j = 0; j < sz; ++i)
            {
                temp += a[j];
                if (hash.find(temp) != hash.end())
                    ans = max(ans, j + 1);
            }
        }

        return ans;
    }
};

class Solution
{
public:
    int travel(vector<vector<int>> &moveTime)
    {
        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            pq;
        int n = moveTime.size();
        int m = moveTime[0].size();
        vector<int> x = {1, 0, -1, 0};
        vector<int> y = {0, 1, 0, -1};
        vector<vector<bool>> vis(n, vector<bool>(m, false));

        pq.push({0, {0, 0}});
        vis[0][0] = true;

        while (!pq.empty())
        {

            auto [dist, node] = pq.top();
            pq.pop();

            if (node == make_pair(n - 1, m - 1))
                return dist;

            for (int i = 0; i < 4; ++i)
            {
                int xi = x[i] + node.first;
                int yi = y[i] + node.second;
                if (xi >= 0 && xi < n && yi >= 0 && yi < m)
                {
                    if (!vis[xi][yi])
                    {
                        int to_push(max(1 + dist, 1 + moveTime[xi][yi]));
                        pq.push({to_push, {xi, yi}});
                        vis[xi][yi] = true;
                    }
                }
            }
        }

        return -1;
    }

    int minTimeToReach(vector<vector<int>> &moveTime)
    {

        return travel(moveTime);
    }
};

class Solution
{
public:
    int travel(vector<vector<int>> &moveTime)
    {
        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            pq;
        int n = moveTime.size();
        int m = moveTime[0].size();
        vector<int> x = {1, 0, -1, 0};
        vector<int> y = {0, 1, 0, -1};
        vector<vector<int>> vis(n, vector<int>(m, 0));

        pq.push({0, {0, 0}});
        vis[0][0] = 2;

        while (!pq.empty())
        {

            auto [dist, node] = pq.top();
            pq.pop();

            if (node == make_pair(n - 1, m - 1))
                return dist;

            for (int i = 0; i < 4; ++i)
            {
                int xi = x[i] + node.first;
                int yi = y[i] + node.second;
                if (xi >= 0 && xi < n && yi >= 0 && yi < m)
                {
                    if (vis[xi][yi] == 0)
                    {
                        int to_add = 1;
                        if (vis[node.first][node.second] == 1)
                            to_add++;
                        int to_push(max(to_add + dist, to_add + moveTime[xi][yi]));
                        pq.push({to_push, {xi, yi}});
                        vis[xi][yi] = to_add;
                    }
                }
            }
        }

        return -1;
    }

    int minTimeToReach(vector<vector<int>> &moveTime)
    {

        return travel(moveTime);
    }
};

vector<int> findAnagramsIndices(string str, string ptr, int n, int m)
{

    unordered_map<char, int> hash;
    for (int i = 0; i < n; ++i)
        hash[ptr[i]]++;

    unordered_map<char, int> hash1;
    int i = 0;
    vector<int> ans;

    while (i < n)
    {
        hash1[str[i]]++;
        if (i >= m - 1)
        {

            if (hash1 == hash)
                ans.push_back(i);

            hash[str[i - m + 1]]--;
            if (hash[str[i - m + 1]] <= 0)
            {
                hash.erase(str[i - m + 1]);
            }
        }

        i++;
    }

    return ans;
}

vector<int> solve(vector<vector<int>> &A)
{
    priority_queue<int, vector<int>, greater<int>> pq;
    int n = A.size();
    int m = A[0].size();

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            pq.push(A[i][j]);
        }
    }
    vector<int> ans;
    while (!pq.empty())
    {

        ans.push_back(pq.top());
        pq.pop();
    }

    return ans;
}

class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        int n = nums.size();
        int l = 0, r = n - 1;
        while (l <= r)
        {

            int mid = l + (r - l) / 2;
            if (nums[mid] == target)
                return mid;
            if (target > nums[mid])
            {

                if (nums[mid] > nums[r] || target <= nums[r])
                    l = mid + 1;
                else
                    r = mid - 1;
            }
            else
            {
                if (target >= nums[l] || nums[l] > nums[mid])
                    r = mid - 1;
                else
                    l = mid + 1;
            }
        }

        return -1;
    }
};

class Solution
{
public:
    string removeOuterParentheses(string s)
    {
        string ans = "";

        int n = s.size();
        string temp = "";
        int cnt = 0;
        for (int i = 0; i < n; ++i)
        {
            temp += s[i];
            if (s[i] == '(')
                cnt++;
            else
                cnt--;
            if (cnt == 0)
            {
                for (int j = 1; j < temp.size() - 1; j++)
                {
                    ans += temp[j];
                }
                temp = "";
            }
        }

        return ans;
    }
};

class Solution
{
public:
    int n, m;
    int temp;
    void dfs(vector<vector<bool>> &vis, vector<vector<int>> &grid, int i, int j)
    {

        if (i < 0 || j < 0 || i >= n || j <= m || vis[i][j] || grid[i][j] == 0)
            return;

        vis[i][j] = true;
        temp++;

        dfs(vis, grid, i + 1, j);
        dfs(vis, grid, i, j - 1);
        dfs(vis, grid, i - 1, j);
        dfs(vis, grid, i, j + 1);
    }

    int cntOnes(vector<vector<int>> &grid)
    {
        n = grid.size();
        m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        int cnt = 0;
        temp = 0;
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                if ((i == 0 || j == 0 || i == n - 1 || j == m - 1) && !vis[i][j] && grid[i][j] == 1)
                {

                    dfs(vis, grid, i, j);
                }
                cnt += grid[i][j];
            }
        }

        return cnt - temp;
    }
};

int solve(string A)
{
    int n = A.size();
    int l = 0, r = n - 1;
    int cnt = 0;
    while (l < r)
    {

        if (A[l] != A[r])
        {
            if (A[l + 1] == A[r])
            {
                l++;
                cnt++;
            }

            else if (A[r - 1] == A[l])
            {
                r--;
                cnt++;
            }
            else
                return 0;
        }

        if (cnt > 1)
            return 0;
    }

    if (cnt == 0)
    {
        if (n & 1)
            return 1;
        return 0;
    }

    return 1;
}

vector<vector<int>> fahrenheitToCelsius(int s, int e, int w)
{
    vector<vector<int>> ans;
    for (int i = s; i <= e; i += w)
    {
        int c = (i - 32) * 5 / 9;
        ans.push_back({i, c});
    }

    return ans;
    // type your code here
}

class Solution
{
public:
    int maxJumps(vector<int> &arr, int d)
    {
        int n = arr.size();
        vector<int> dp(n, 1);
        int ans = 1;
        for (int i = n - 1; i >= 0; --i)
        {
            int maxi = arr[i];
            for (int j = i - 1; j >= min(0, i - d); --j)
            {
                if (arr[j] > maxi)
                {

                    maxi = arr[j];

                    dp[i] = max(dp[i], 1 + dp[j]);
                }
            }
            maxi = arr[i];
            for (int j = i + 1; j <= min(n - 1, i + d); ++j)
            {
                if (arr[j] > maxi)
                {

                    maxi = arr[j];

                    dp[i] = max(dp[i], 1 + dp[j]);
                }
            }
            ans = max(ans, dp[i]);
        }

        return ans;
    }
};

class Solution
{
public:
    int numberOfSpecialChars(string word)
    {
        vector<int> vecl(26, 0);
        vector<int> vecu(26, 0);

        int n = word.size();

        for (int i = n - 1; i >= 0; --i)
        {

            char c = word[i];
            if (c >= 'A')
            {
                char b = tolower(c);
                if (vecl[b - 'a'] > 0)
                    vecu[c - 'A'] = INT_MIN;
                vecu[c - 'A']++;
            }
            else
            {
                char b = toupper(c);
                if (vecu[b - 'A'] > 0)
                    vecu[b - 'A'] = INT_MAX;

                vecl[b - 'a']++;
            }
        }
        int ans = 0;
        for (int i = 0; i < 26; ++i)
        {
            if (vecu[i] == INT_MAX)
                ans++;
        }
        return ans;
    }
};

class Solution
{
public:
    vector<int> stringIndices(vector<string> &wordsContainer,
                              vector<string> &wordsQuery)
    {

        vector<int> ans;
        unordered_map<string, int> hash;

        int n = wordsContainer.size();
        int none;
        int none_size = INT_MAX;

        for (int i = 0; i < n; ++i)
        {

            int m = wordsContainer[i].size();
            string temp = "";
            if (m < none_size)
            {
                none_size = m;
                none = i;
            }
            for (int j = m - 1; j >= 0; --j)
            {
                temp += wordsContainer[i][j];
                if (hash.find(temp) != hash.end())
                {

                    int idx = hash[temp];
                    int h_size = wordsContainer[idx].size();

                    if (h_size > m)
                    {
                        hash[temp] = i;
                    }
                }
                else
                    hash[temp] = i;
            }
        }

        n = wordsQuery.size();

        for (int i = 0; i < n; ++i)
        {
            int m = wordsQuery[i].size();
            string temp = "";
            int anss = none;
            for (int j = m - 1; j >= 0; --j)
            {
                temp += wordsQuery[i][j];
                if (hash.find(temp) != hash.end())
                    anss = hash[temp];
            }

            ans.push_back(anss);
        }
        return ans;
    }
};

bool ans(vector<vector<int>> &bg)
{
    bool change = true;

    int n = bg.size();
    int m = bg[0].size();

    vector<vector<bool>> vis(n, vector<bool>(m, true));

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            int temp = bg[i][j];

            if (temp == 0)
                continue;

            // Vertical count
            int cnt = 1;

            int k = i - 1;
            while (k >= 0 && bg[k][j] == temp)
            {
                cnt++;
                k--;
            }

            k = i + 1;
            while (k < n && bg[k][j] == temp)
            {
                cnt++;
                k++;
            }

            if (cnt >= 4)
            {
                vis[i][j] = false;
                change = false;
                continue;
            }

            // Horizontal count
            cnt = 1;

            k = j - 1;
            while (k >= 0 && bg[i][k] == temp)
            {
                cnt++;
                k--;
            }

            k = j + 1;
            while (k < m && bg[i][k] == temp)
            {
                cnt++;
                k++;
            }

            if (cnt >= 4)
            {
                vis[i][j] = false;
                change = false;
            }
        }
    }

    // Apply gravity
    for (int col = 0; col < m; ++col)
    {
        int idx = n - 1;

        for (int row = n - 1; row >= 0; --row)
        {
            if (vis[row][col])
            {
                bg[idx--][col] = bg[row][col];
            }
        }

        while (idx >= 0)
        {
            bg[idx--][col] = 0;
        }
    }

    return change;
}

vector<vector<int>> getSafeState(vector<vector<int>> &bombGrid, int n, int m)
{
    while (!ans(bombGrid))
    {
    }

    return bombGrid;
}

class Solution
{
public:
    int n;
    int cal(string &s, int prev, int idx, int &ans, vector<vector<int>> &dp)
    {

        if (idx >= n)

            return 1;

        if (dp[idx][prev] != -1)
            return dp[idx][prev];
        int temp = 0;
        int anss = 0;
        for (int i = idx; i < n; ++i)
        {

            temp += s[i] - '0';
            if (temp >= prev)
                anss += cal(s, temp, i + 1, ans, dp);
        }

        return dp[idx][prev] = anss;
    }

    int validGroups(string &s)
    {
        n = s.size();
        int ans = 0;
        vector<vector<int>> dp(n, vector<int>(9001, -1));
        return cal(s, 0, 0, ans, dp);
    }
};
vector<int> printMatrix(vector<vector<int>> &mat, int n, int m)
{
    vector<int> ans;

    int i = 0, j = 0;
    int count = 0;
    while (i < n && j < m)
    {

        if (count & 1)
        {

            while (j >= 0 && i < n)
            {
                ans.push_back(mat[i][j]);
                j--;
                i++;
            }
            if (i < n)
            {

                j = 0;
            }
            else
            {
                j += 2;
                i = n - 1;
            }

            count = 0;
        }
        else
        {

            while (i >= 0 && j < m)
            {

                ans.push_back(mat[i][j]);
                j++;
                i--;
            }
            if (j < m)
            {
                i = 0;
            }
            else
            {
                i += 2;
                j = m - 1;
            }

            count = 1;
        }
    }

    return ans;
}

class Solution
{
public:
    class SegmentTree
    {
        vector<int> seg;
        int n;

    public:
        SegmentTree(vector<int> &arr)
        {
            n = arr.size();
            seg.resize(4 * n);
            build(0, 0, n - 1, arr);
        }

        void build(int idx, int low, int high, vector<int> &arr)
        {
            if (low == high)
            {
                seg[idx] = arr[low];
                return;
            }

            int mid = (low + high) / 2;

            build(2 * idx + 1, low, mid, arr);
            build(2 * idx + 2, mid + 1, high, arr);

            seg[idx] = max(seg[2 * idx + 1], seg[2 * idx + 2]);
        }

        int query(int idx, int low, int high, int l, int r)
        {
            if (r < low || high < l)
                return INT_MIN;

            if (l <= low && high <= r)
                return seg[idx];

            int mid = (low + high) / 2;

            return max(query(2 * idx + 1, low, mid, l, r),
                       query(2 * idx + 2, mid + 1, high, l, r));
        }

        int rangeMax(int l, int r) { return query(0, 0, n - 1, l, r); }

        void update(int idx, int low, int high, int pos, int val)
        {
            if (low == high)
            {
                seg[idx] = val;
                return;
            }

            int mid = (low + high) / 2;

            if (pos <= mid)
                update(2 * idx + 1, low, mid, pos, val);
            else
                update(2 * idx + 2, mid + 1, high, pos, val);

            seg[idx] = max(seg[2 * idx + 1], seg[2 * idx + 2]);
        }

        void pointUpdate(int pos, int val) { update(0, 0, n - 1, pos, val); }
    };

    vector<bool> getResults(vector<vector<int>> &queries)
    {
        int n = queries.size();
        int mini = min(3 * n + 1, 50001);
        vector<int> arr(mini, 0);
        vector<bool> ans;
        SegmentTree s(arr);
        set<int> st;
        st.insert(0);
        for (int i = 0; i < n; ++i)
        {
            if (queries[i][0] == 1)
            {
                int x = queries[i][1];
                st.insert(x);
                auto it = st.find(x);
                int minus = 0;

                it--;
                minus = *it;

                it++;

                s.pointUpdate(x, x - minus);
                auto next_it = next(it);
                if (next_it != st.end())
                {
                    int R = *next_it;
                    s.pointUpdate(R, R - x);
                }
            }
            else
            {

                int x = queries[i][1];
                int sz = queries[i][2];
                auto it = st.upper_bound(x);
                it--;

                int val = *it;
                if (x - val >= sz)
                    ans.push_back(true);
                else
                {

                    int temp = s.rangeMax(0, val);
                    if (temp >= sz)
                        ans.push_back(true);
                    else
                        ans.push_back(false);
                }
            }
        }

        return ans;
    }
};

class Solution
{
public:
    int n;

    int cal(vector<vector<vector<int>>> &dp, vector<vector<int>> &items, int budget,
            int idx, vector<int> &pos)
    {

        if (idx >= n)
            return 0;
        int poss = pos[idx];
        if (dp[idx][budget][poss] != -1)
            return dp[idx][budget][poss];
        int take = 0, dtake = 0;
        int cost_idx = items[idx][1];

        dtake = cal(dp, items, budget, idx + 1, pos);

        if (budget >= cost_idx)
        {
            if (poss > 0)
            {
                take += poss;
                pos[idx] = 0;
            }

            take += 1 + cal(dp, items, budget - cost_idx, idx, pos);
        }

        return dp[idx][budget][poss] = max(take, dtake);
    }

    int maximumSaleItems(vector<vector<int>> &items, int budget)
    {
        n = items.size();
        vector<int> pos(n, 0);

        vector<vector<vector<int>>> dp(n, vector<vector<int>>(budget + 1, vector<int>(n, -1)));

        for (int i = 0; i < n; ++i)
        {
            for (int j = i + 1; j < n; ++j)
            {

                int a_i = items[i][0];
                int a_j = items[j][0];
                if (a_i % a_j == 0)
                    pos[j]++;
                if (a_j % a_i == 0)
                    pos[i]++;
            }
        }

        return cal(dp, items, budget, 0, pos);
    }
};

Node *delAddLastNode(Node *head)
{
    // Write your code here.
    Node *hd = head;
    Node *temp = head;
    Node *prev;
    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    temp->next = hd;
    head = temp;
    return head;
}
int n;
double cal(vector<double> &prob, vector<vector<double>> &dp, int idx, int target, int cnt)
{

    if (idx >= n)
    {
        if (target == cnt)
            return 1.0;
        return 0;
    }
    if (dp[idx][cnt] != -1.0)
        return dp[idx][cnt];
    double take = 0.0, dtake = 1.0;
    if (cnt < target)
    {

        take = prob[idx] * cal(prob, dp, idx + 1, target, cnt + 1);
    }

    dtake = (1.0 - prob[idx]) * cal(prob, dp, idx + 1, target, cnt);

    return dp[idx][cnt] = take + dtake;
}

double tossStrangeCoins(vector<double> &prob, int target)
{
    n = prob.size();
    vector<vector<double>> dp(n, vector<double>(n + 1, -1.0));

    return cal(prob, dp, 0, target, 0);
}

class Solution
{
public:
    int findMaxProduct(vector<int> &arr)
    {
        int pos = 1;
        int neg = 1;
        int mini = INT_MIN;
        int maxi = 0;
        int MOD = 1e9 + 7;
        bool zero = false;
        int n = arr.size();
        for (int i = 0; i < n; ++i)
        {
            if (arr[i] < 0)
                mini = max(mini, arr[i]);
            if (arr[i] > 0)
            {
                pos = (pos * arr[i]) % MOD;
            }
            else if (arr[i] < 0)
            {
                neg = (neg * arr[i]) % MOD;
            }
            else
                zero = true;

            maxi = max(maxi, arr[i]);
        }

        if (neg < 0)
        {
            return ((neg / mini) * pos) % MOD;
        }
        return max(maxi, (neg * pos) % MOD);
    }
};

class Solution
{
public:
    int earliestFinishTime(vector<int> &landStartTime,
                           vector<int> &landDuration,
                           vector<int> &waterStartTime,
                           vector<int> &waterDuration)
    {

        int n = landDuration.size(), m = waterDuration.size();

        int min_start_l;

        int min_total_l = INT_MAX;

        int min_start_w;
        int min_total_w = INT_MAX;
        for (int i = 0; i < n; ++i)
        {
            int start = landStartTime[i];
            int duration = landDuration[i];
            int total = start + duration;
            if (min_total_l > total)
            {
                min_start_l = start;
                min_total_l = total;
            }
        }

        int ans = INT_MAX;
        for (int i = 0; i < m; ++i)
        {

            int duration = waterDuration[i];
            int start = waterStartTime[i];
            int total = start + duration;
            int check_total = 0;

            if (min_start_l <= start)
            {

                if (start <= min_total_l)
                {
                    ans = min(ans, min_total_l + duration);
                }
                else
                {
                    ans = min(ans, total);
                }
            }
            if (min_total_w > total)
            {
                min_start_w = start;
                min_total_w = total;
            }
        }
        for (int i = 0; i < n; ++i)
        {
            int start = landStartTime[i];
            int duration = landDuration[i];
            int total = start + duration;

            if (min_start_w <= start)
            {

                if (start <= min_total_w)
                {
                    ans = min(ans, min_total_w + duration);
                }
                else
                {
                    ans = min(ans, total);
                }
            }
        }

        return ans;
    }
};

class Solution
{
public:
    class SegmentTree
    {

        vector<unordered_map<int, int>> tree;
        int n;

    public:
        SegmentTree(vector<int> &arr)
        {

            n = arr.size();

            tree.resize(4 * n);

            build(0, 0, n - 1, arr);
        }

        void build(int idx, int l, int r, vector<int> &arr)
        {

            if (l == r)
            {
                tree[idx][arr[l]]++;
                return;
            }
            int mid = l + (r - l) / 2;
            ;
            build(2 * idx + 1, l, mid, arr);
            build(2 * idx + 2, mid + 1, r, arr);

            for (auto it = tree[2 * idx + 1].begin(); it != tree[2 * idx + 1].end(); ++it)

                tree[idx][it->first] += it->second;

            for (auto it = tree[2 * idx + 2].begin(); it != tree[2 * idx + 2].end(); ++it)

                tree[idx][it->first] += it->second;
        }

        int query(int idx, int low, int high, int l, int r, int val)
        {

            if (l >= low && r <= high)
            {
                return tree[idx][val];
            }

            if (r < low || l > high)
                return 0;

            int mid = l + (r - l) / 2;

            int left = query(2 * idx + 1, low, high, l, mid, val);
            int right = query(2 * idx + 2, low, high, mid + 1, r, val);

            return left + right;
        }

        int query(int low, int high, int val)
        {
            return query(0, low, high, 0, n - 1, val);
        }
    };

    vector<int> freqInRange(vector<int> &arr, vector<vector<int>> &queries)
    {
        int m = queries.size();
        vector<int> ans(m, 0);

        SegmentTree s(arr);

        for (int i = 0; i < m; ++i)
        {
            int l = queries[i][0];
            int r = queries[i][1];
            int x = queries[i][2];
            ans[i] = s.query(l, r, x);
        }

        return ans;
    }
};

class Solution
{
public:
    int maxSubstring(string &s)
    {
        int n = s.size();

        // Setup the first character
        int prev = (s[0] == '0') ? 1 : -1;
        int ans = prev;

        for (int i = 1; i < n; ++i)
        {

            // Step 1: Update the current window sum (prev)
            if (s[i] == '0')
            {
                prev = max(prev + 1, 1);
            }
            else
            {
                prev = max(prev - 1, -1);
            }

            // Step 2: Check if our current sum beat the all-time high score!
            ans = max(ans, prev);
        }

        return ans;
    }
};
#include <unordered_map>

using namespace std;

class Solution
{
public:
    // Helper function to find the Greatest Common Divisor
    int getGcd(int a, int b)
    {
        if (b == 0)
            return a;
        return getGcd(b, a % b);
    }

    int isPower(int A)
    {
        // Base case
        if (A == 1)
            return 1;

        int a = A;
        unordered_map<int, int> hash;
        int temp = 2;

        // FIX 1: Only go up to the square root to avoid Time Limit Exceeded
        while (temp * temp <= a)
        {
            while (a % temp == 0)
            {
                hash[temp]++;
                a /= temp;
            }
            temp++;
        }

        // If 'a' is still greater than 1, it is a prime number itself
        if (a > 1)
        {
            hash[a]++;
        }

        // FIX 2: Find the GCD of all the frequencies instead of min/max
        int power_gcd = 0;
        for (auto it = hash.begin(); it != hash.end(); ++it)
        {
            power_gcd = getGcd(power_gcd, it->second);
        }

        // If the GCD of the powers is greater than 1, it is a valid answer!
        if (power_gcd > 1)
        {
            return 1;
        }

        return 0;
    }
};

class Solution
{
public:
    string lexicographicallySmallest(string &s, int k)
    {
        // code here
        int n = s.size();
        if (!(n & (n - 1)))
            k /= 2;
        else
            k *= 2;
        int new_size = n - k;

        if (n <= k)
            return "-1";

        string ans = "";
        stack<char> st;
        st.push(s[0]);
        int st_size = 1;
        for (int i = 1; i < n; ++i)
        {
            int left = n - i;
            while (!st.empty() && st_size + left > new_size && st.top() > s[i])
            {
                st.pop();
                st_size--;
            }

            if (st_size < new_size)
                st.push(s[i]);
        }

        while (!st.empty())
        {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

class Solution
{
public:
    /// @brief
    /// @param num
    /// @param k
    /// @return
    string removeKdigits(string num, int k)
    {
        int n = num.size();

        int new_size = n - k;

        if (n <= k)
            return "-1";

        string ans = "";
        stack<int> st;
        st.push(num[0]);
        int st_size = 1;
        for (int i = 1; i < n; ++i)
        {
            int left = n - i;
            while (!st.empty() && st_size + left > new_size &&
                   st.top() > num[i])
            {
                st.pop();
                st_size--;
            }
            st_size++;
            st.push(num[i]);
        }

        while (st_size > new_size)
        {
            st_size--;
            st.pop();
        }

        while (!st.empty())
        {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

// class Solution
// {
// public:
//     long long dp[20][2][11][11];

//     long long solve(int position, int tight, int lastDigit, int secondLastDigit,
//                     string &s)
//     {

//         int n = s.size();
//         if (position >= n)
//             return 0;

//         if (dp[position][tight][lastDigit][secondLastDigit] != -1)
//             return dp[position][tight][lastDigit][secondLastDigit];
//         int limit =
//             9;
//         if (tight)
//             limit = s[position] - '0';
//         long long ans = 0;
//         for (int i = 0; i <= limit; ++i)
//         {
//             int new_tight = 0;
//             if (tight && i == limit)
//                 new_tight = 1;
//             if (lastDigit < 10 && secondLastDigit < 10)
//             {
//                 if (lastDigit > secondLastDigit && lastDigit > i)
//                     ans++;
//                 if (lastDigit < secondLastDigit && lastDigit < i)
//                     ans++;
//             }

//             ans += solve(position + 1, new_tight, i, lastDigit, s);
//         }
//         return dp[position][tight][lastDigit][secondLastDigit] = ans;
//     }

//     long long totalWaviness(long long num1, long long num2)
//     {
//         string n1 = to_string(num1 - 1);
//         string n2 = to_string(num2);

//         memset(dp, -1, sizeof(dp));
//         long long ans = solve(0, 1, 10, 10, n2) - solve(0, 1, 10, 10, n1);
//         return ans;
//     }
// };

class Solution
{
public:
    long long countGood(vector<int> &nums, int k)
    {
        long long ans = 0;
        int n = nums.size();
        long long cnt = 0;
        int l = 0, r = 0;
        unordered_map<int, int> hash;

        while (r < n)
        {
            int r_num = nums[r];

            // 1. Add pairs formed by the new right element
            cnt += hash[r_num];
            // 2. IMMEDIATELY update the hash map so it stays in sync
            hash[r_num]++;

            // 3. Shrink the window from the left as long as we have enough pairs
            while (cnt >= k)
            {
                int l_num = nums[l]; // Capture fresh l_num inside the loop!

                // Decrement the map FIRST, then subtract the REMAINING copies from cnt
                hash[l_num]--;
                cnt -= hash[l_num];

                l++;
            }

            // 4. If the window breaks (cnt < k), every starting index
            // from 0 up to (l - 1) formed a valid subarray with r!
            ans += l;
            r++;
        }

        return ans;
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution
{
public:
    TreeNode *createBinaryTree(vector<vector<int>> &descriptions)
    {
        unordered_map<int, TreeNode *> hash;
        unordered_map<int, bool> is_child; // Renamed for clarity
        int n = descriptions.size();
        TreeNode *root = nullptr;

        for (int i = 0; i < n; ++i)
        {
            // FIXED: Correctly grab the indices 0, 1, and 2
            int parent = descriptions[i][0];
            int child = descriptions[i][1];
            int left = descriptions[i][2];

            TreeNode *p;
            if (hash.find(parent) == hash.end())
            {
                p = new TreeNode(parent);
                hash[parent] = p;
            }
            else
            {
                p = hash[parent];
            }

            TreeNode *ch;
            if (hash.find(child) == hash.end())
            {
                ch = new TreeNode(child);
                hash[child] = ch;
            }
            else
            {
                ch = hash[child];
            }

            // Connect the nodes
            if (left)
            {
                p->left = ch;
            }
            else
            {
                p->right = ch;
            }

            // Mark this node as a child
            is_child[child] = true;
        }

        // Find the root: The only node in 'descriptions' that is NEVER a child
        for (int i = 0; i < n; ++i)
        {
            int parent = descriptions[i][0];
            // .count() checks if the key exists without accidentally creating it
            if (is_child.count(parent) == 0)
            {
                root = hash[parent];
                break;
            }
        }

        return root;
    }
};

class Solution
{
public:
    vector<int> pivotArray(vector<int> &nums, int pivot)
    {
        vector<int> result;
        // Optional but good practice: reserve space to avoid memory reallocation
        result.reserve(nums.size());

        // 1. First pass: Add all elements strictly less than the pivot
        for (int num : nums)
        {
            if (num < pivot)
            {
                result.push_back(num);
            }
        }

        // 2. Second pass: Add all elements exactly equal to the pivot
        for (int num : nums)
        {
            if (num == pivot)
            {
                result.push_back(num);
            }
        }

        // 3. Third pass: Add all elements strictly greater than the pivot
        for (int num : nums)
        {
            if (num > pivot)
            {
                result.push_back(num);
            }
        }

        return result;
    }
};

class Solution
{
public:
    bool canSeatAllPeople(int k, vector<int> &seats)
    {
        int n = seats.size();

        for (int i = 0; i < n; ++i)
        {
            if (seats[i] == 0)
            {
                bool prev = true, next = true;

                // Check if left seat is occupied
                if (i - 1 >= 0 && seats[i - 1] == 1)
                    prev = false;

                // Check if right seat is occupied
                if (i + 1 < n && seats[i + 1] == 1)
                    next = false;

                // If both sides are empty and we still need to seat people
                if (prev && next && k > 0)
                {
                    seats[i] = 1; // Seat the person
                    k--;
                }
            }
        }

        // If k dropped to 0 (or below), we successfully seated everyone
        return k <= 0;
    }
};

class Solution
{
public:
    void bs(vector<int> &arr, int &count, int l, int r, int maxr, int minl)
    {

        int mid = l + (r - l) / 2;

        if (arr[mid] < maxr && arr[mid] > minl)
            count++;

        if (l == r)
            return;

        int nmaxr = min(maxr, arr[mid]);
        int nminl = max(minl, arr[mid]);

        if (nmaxr == INT_MAX)
            nmaxr = arr[mid];
        if (nminl == INT_MIN)
            nminl = arr[mid];
        bs(arr, count, l, mid - 1, nmaxr, minl);
        bs(arr, count, mid + 1, r, maxr, nminl);
    }

    int binarySearchable(vector<int> &arr)
    {
        int count = 1;
        int n = arr.size();
        int mid = (n - 1) / 2;
        bs(arr, count, 0, n - 1, INT_MAX, INT_MIN);

        return count;
    }
};
class Solution
{
public:
    long long modPow(long long a, long long b, long long mod)
    {
        long long ans = 1;
        a %= mod;

        while (b > 0)
        {
            if (b & 1)
                ans = (ans * a) % mod;

            a = (a * a) % mod;
            b >>= 1;
        }

        return ans;
    }

    int dfs(vector<vector<int>> &adj, int cur, vector<bool> &vis)
    {

        int depth = -1;

        int n = adj[cur].size();

        for (int i = 0; i < n; ++i)
        {

            if (!vis[adj[cur][i]])
            {
                vis[adj[cur][i]] = true;
                depth = max(depth, dfs(adj, adj[cur][i], vis));
            }
        }

        return 1 + depth;
    }

    int assignEdgeWeights(vector<vector<int>> &edges)
    {
        int n = edges.size();
        vector<vector<int>> adj(n + 2);

        for (int i = 0; i < n; ++i)
        {
            int n1 = edges[i][0];
            int n2 = edges[i][1];

            adj[n1].push_back(n2);
            adj[n2].push_back(n1);
        }

        vector<bool> vis(n + 2, false);
        vis[1] = true;
        int depth = dfs(adj, 1, vis);

        return modPow(2, depth - 1, 1e9 + 7);
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution
{
public:
    TreeNode *a;
    TreeNode *b;
    TreeNode *ans(TreeNode *root)
    {

        if (root == NULL)
            return NULL;

        if (root == a || root == b)
            return root;

        TreeNode *left = ans(root->left);

        TreeNode *right = ans(root->right);

        if (left != NULL && right != NULL)
            return root;

        if (left != NULL)
            return left;

        return right;
    }

    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q)
    {
        a = p;
        b = q;
        return ans(root);
    }
};

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution
{
public:
    ListNode *reverseList(ListNode *head)
    {

        if (head->next == NULL)
            return head;
        ListNode *cur = head->next;
        ListNode *prev = head;
        while (cur != NULL)
        {

            ListNode *temp = cur->next;
            cur->next = prev;
            prev = prev->next;
            cur = temp;
        }

        head->next = NULL;
        head = prev;

        return head;
    }
};

class Solution
{
public:
    int n;
    int m;
    bool check(int i, int j)
    {

        if (i < 0 || i >= n || j < 0 || j >= m)
        {

            return false;
        }

        return true;
    }

    vector<int> exitPoint(vector<vector<int>> &mat)
    {
        // code here

        n = mat.size();
        m = mat[0].size();
        int i = 0, j = 0;
        vector<int> dirx = {0, 1, 0, -1};
        vector<int> diry = {1, 0, -1, 0};
        int cur = 0;
        while (check(i, j))
        {

            if (mat[i][j])
            {
                cur++;
                cur %= 4;
                mat[i][j] = 0;
            }

            i += dirx[cur];
            j += diry[cur];
        }

        if (i < 0)
            i++;
        if (i >= n)
            i--;
        if (j < 0)
            j++;
        if (j >= m)
            j--;

        return {i, j};
    }
};

class Solution
{
public:
    ListNode *deleteMiddle(ListNode *head)
    {
        // Edge case: empty list or single node
        if (head == NULL || head->next == NULL)
            return NULL;

        ListNode *fast = head;
        ListNode *slow = head;
        ListNode *prev = NULL;
        while (fast != NULL && fast->next != NULL)
        {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = slow->next;

        return head;
    }
};

class Solution
{
public:
    int n;
    int cal(vector<vector<int>> &dp, vector<int> &cost, int idx, int wt)
    {

        if (wt == 0)
            return 0;

        if (idx >= n)
            return INT_MAX;
        if (dp[idx][wt] != -1)
            return dp[idx][wt];
        int take = INT_MAX;
        int dtake = INT_MIN;
        int c_cost = cost[idx];
        if (wt >= idx + 1)
        {

            int add = cal(dp, cost, idx + 1, wt - idx + 1);
            if (add != INT_MAX)
                take = c_cost + add;
        }

        dtake = cal(dp, cost, idx + 1, wt);

        return dp[idx][wt] = min(take, dtake);
    }

    int minimumCost(vector<int> &cost, int w)
    {

        n = cost.size();
        vector<vector<int>> dp(n, vector<int>(w + 1, -1));
        int ans = cal(dp, cost, 0, w);
        if (ans == INT_MAX)
            return -1;

        return ans;
        // code here
    }
};

class Solution
{
public:
    vector<int> constructList(vector<vector<int>> &queries)
    {
        // code here
        int xord = 0;

        int n = queries.size();
        vector<int> ans;
        int idx = -1;
        priority_queue<pair<int, int>> pq;

        for (int i = 0; i < n; ++i)
        {
            if (queries[i][0])
            {

                pq.push({idx, queries[i][1]});
            }
            else
            {

                ans.push_back(queries[i][1]);
                idx++;
            }
        }

        int m = ans.size();

        for (int i = 0; i < m; ++i)
        {
            while (!pq.empty())
            {
                auto [index, xo] = pq.top();
                xord ^= xo;
                if (index >= i)
                    pq.pop();
                else
                    break;
            }
            ans[i] ^= xord;
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};

class Solution
{
public:
    int maxProduct(int n)
    {
        // code here
        int cnt3 = n / 3;
        int cnt2 = 0;

        if (n == 2)
            return 1;
        if (n == 3)
            return 2;
        if (n == 4)
            return 4;
        if (n % 3 == 1)
        {
            cnt3--;
            cnt2 += 2;
        }
        if (n % 3 == 2)
        {
            cnt2 += 1;
        }

        auto fastPow = [](long long base, int exp)
        {
            long long res = 1;
            while (exp > 0)
            {
                if (exp & 1)
                    res *= base;
                base *= base;
                exp >>= 1;
            }
            return res;
        };

        long long result = fastPow(3, cnt3) * fastPow(2, cnt2);
        return (int)result;
    }
};

vector<int> solve(TreeNode *A)
{
    unordered_map<int, int> hash;

    queue<pair<int, TreeNode *>> q;

    q.push({0, A});

    while (!q.empty())
    {

        auto [level, node] = q.front();
        q.pop();

        hash[level] = node->val;
        if (node->left != NULL)
            q.push({level + 1, node->left});
        if (node->right != NULL)
            q.push({level + 1, node->right});
    }

    vector<int> ans;

    for (auto it = hash.begin(); it != hash.end(); ++it)
        ans.push_back(it->second);

    return ans;
}

class Solution
{
public:
    double angleClock(int hour, int minutes)
    {
        double mins = 1.0 / 2.0;

        double hd = mins * minutes + (hour * 30) % 360;
        double md = minutes * 6;

        return min(abs(hd - md), 360 - abs(hd - md));
    }
};

class Solution
{
public:
    int maxBuilding(int n, vector<vector<int>> &restrictions)
    {
        sort(restrictions.begin(), restrictions.end());

        int n1 = restrictions.size();
        if (n1 == 0)
            return n - 1;
        vector<int> res(n1, 0);
        int prev_idx = 0;
        int prev_limit = 0;

        for (int i = 0; i < n1; ++i)
        {

            int index = restrictions[i][0] - 1;
            int rs = restrictions[i][1];

            int temp = min(rs, prev_limit + index - prev_idx);
            prev_idx = index;
            prev_limit = temp;
            res[i] = temp;
        }
        prev_idx = restrictions[n1 - 1][0] - 1;
        prev_limit = res[n1 - 1];
        for (int i = n1 - 2; i >= 0; --i)
        {

            int index = restrictions[i][0] - 1;
            int rs = res[i];

            int temp = min(rs, prev_limit + abs(index - prev_idx));
            prev_idx = index;
            prev_limit = temp;
            res[i] = temp;
        }

        prev_idx = 0;
        prev_limit = 0;
        int ans = 1;
        for (int i = 0; i < n1; ++i)
        {
            int idxx = restrictions[i][0];
            int max_idx = idxx - prev_idx;
            int maxi = (prev_limit + res[i] + max_idx) / 2;
            ans = max(ans, maxi);
            prev_limit = res[i];
            prev_idx = idxx;
        }

        ans = max(ans, prev_limit + n - 1 - prev_idx);
        return ans;
    }
};

class Solution
{
public:
    int cal(vector<vector<pair<int, int>>> &adj, string &labels, int k, int n)
    {
        vector<vector<int>> min_wt(n, vector<int>(k, INT_MAX));
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>,
                       greater<tuple<int, int, int>>>
            pq;
        // weight,consecutive,node
        pq.push({0, 1, 0});

        while (!pq.empty())
        {

            auto [wt, cons, node] = pq.top();
            pq.pop();

            if (node == n - 1)
                return wt;

            for (pair<int, int> nodes : adj[node])
            {
                auto [nn, edge_wt] = nodes;

                int new_cons = 1;
                if (labels[node] == labels[nn])
                {
                    new_cons = cons + 1;
                }

                if (new_cons <= k && min_wt[nn][new_cons] > wt + edge_wt)
                {
                    min_wt[nn][new_cons] = wt + edge_wt;
                    pq.push({min_wt[nn][new_cons], new_cons, nn});
                }
            }
        }

        return -1;
    }

    int shortestPath(int n, vector<vector<int>> &edges, string labels, int k)
    {

        vector<vector<pair<int, int>>> adj(n);

        for (const auto &edge : edges)
        {
            int u = edge[0];
            int v = edge[1];
            int weight = edge[2];
            adj[u].push_back({v, weight});
        }

        return cal(adj, labels, k, n);
    }
};

vector<vector<int>> solve(int A)
{
    vector<vector<int>> ans;
    vector<int> prev;
    for (int i = 1; i <= min(A, 2); ++i)
    {
        prev.push_back(1);
        ans.push_back(prev);
    }

    for (int i = 3; i <= A; ++i)
    {

        vector<int> temp;
        temp.push_back(1);
        int j = 0;
        while (j < prev.size() - 1)
        {
            temp.push_back(prev[j] + prev[j + 1]);
            j++;
        }
        temp.push_back(1);
        ans.push_back(temp);

        prev = temp;
    }
    return ans;
}

class Solution
{
public:
    int maxArea(vector<int> &height)
    {
        // Two-pointer optimal solution
        int n = height.size();
        int l = 0, r = n - 1;
        int ans = 0;
        while (l < r)
        {
            int h = min(height[l], height[r]);
            ans = max(ans, h * (r - l));
            if (height[l] < height[r])
                ++l;
            else
                --r;
        }
        return ans;
    }
};

string addBinary(string A, string B)
{

    string ans = "";
    int n = A.size();
    int m = B.size();

    int carry = 0;
    int idx = min(n, m);
    int i = n - 1, j = m - 1;

    while (i >= 0 && j >= 0)
    {

        int cur = A[i] - '0' + B[j] - '0' + carry;
        int next_carry = 0;
        if (cur > 1)
            next_carry = 1;
        int cur_digit = cur % 2;

        ans += to_string(cur_digit);
        carry = next_carry;
        i--;
        j--;
    }

    while (i >= 0)
    {

        int cur = A[i] - '0' + carry;
        int next_carry = 0;
        if (cur > 1)
            next_carry = 1;
        int cur_digit = cur % 2;
        carry = next_carry;
        i--;
        ans += to_string(cur_digit);
        carry = next_carry;
    }

    while (j >= 0)
    {

        int cur = B[j] - '0' + carry;
        int next_carry = 0;
        if (cur > 1)
            next_carry = 1;
        int cur_digit = cur % 2;
        carry = next_carry;
        ans += to_string(cur_digit);
        carry = next_carry;
        j--;
    }
    if (carry)
        ans += to_string(carry);

    reverse(ans.begin(), ans.end());

    return ans;
}

class Solution
{
public:
    int zigZagArrays(int n, int l, int r)
    {
        int MOD = 1e9 + 7;
        vector<vector<vector<long long>>> dp(
            n + 1, vector<vector<long long>>(2, vector<long long>(r + 1, 0)));
        int count = 1;
        for (int i = l; i <= r; ++i)
        {
            dp[1][0][i] = count;
            dp[1][1][i] = count;
            count++;
        }

        int ans = 0;

        for (int i = 2; i <= n; ++i)
        {

            for (int dir = 0; dir <= 1; ++dir)
            {

                for (int x = l; x <= r; ++x)
                {

                    if (dir == 1)
                    {

                        dp[i][1][x] =
                            (dp[i - 1][0][r] - dp[i - 1][0][x] + dp[i][1][x - 1] + MOD) % MOD;
                    }

                    if (dir == 0)
                    {

                        dp[i][0][x] = (dp[i - 1][1][x - 1] +
                                       dp[i][0][x - 1] + MOD) %
                                      MOD;
                    }
                }
            }
        }

        return (dp[n][0][r] + dp[n][1][r]) % MOD;
    }
};

class Solution
{
public:
    int maxPeopleDefeated(int p)
    {
        // Code Here

        int l = 1,
            r = 966;
        int ans = 1;
        while (l <= r)
        {

            int mid = l + (r - l) / 2;

            int cal = (mid) * (mid + 1) * (2 * mid + 1) / 6;
            if (cal <= p)
            {
                ans = mid;
                l++;
            }
            else
                r--;
        }

        return ans;
    }
};

vector<int> getRow(int A)
{

    vector<int> prev;

    for (int i = 0; i <= min(A, 1); ++i)
    {
        prev.push_back(1);
        if (A == i)
            return prev;
    }

    while (true)
    {

        vector<int> temp;
        temp.push_back(1);
        int j = 0;
        int n = prev.size();
        while (j < n - 1)
        {
            temp.push_back(prev[j] + prev[j + 1]);
            j++;
        }
        temp.push_back(1);
        int sz = temp.size();
        if (sz == A + 1)
            return temp;

        prev = temp;
    }

    return {};
}

int cal(int n, vector<int> &dp)
{
    if (n <= 1)
        return 1;
    if (dp[n] != -1)
        return dp[n];

    int ans = 0;
    for (int i = 1; i <= n; ++i)
    {
        int left = cal(i - 1, dp);
        int right = cal(n - i, dp);
        ans += left * right;
    }

    return dp[n] = ans;
}

int numTrees(int A)
{
    vector<int> dp(A + 1, -1);
    return cal(A, dp);
}

class Solution
{
public:
    vector<int> ans;
    void cal(int next, int n, int num)
    {

        if (n == 0)
        {
            ans.push_back(num);
            return;
        }

        for (int i = next; i <= 9 - n + 1; ++i)
        {
            int n_num = num * 10 + i;
            int n_next = i + 1;
            cal(n_next, n - 1, n_num);
        }
    }

    vector<int> increasingNumbers(int n)
    {
        if (n > 9)
            return {};

        if (n == 1)
        {
            for (int i = 0; i <= 9; ++i)
            {
                ans.push_back(i);
            }
            return ans;
        }

        cal(1, n, 0);
        return ans;
    }
};

vector<int> prevSmaller(vector<int> &A)
{
    int n = A.size();
    if (n == 0)
        return {};

    vector<int> ans;
    ans.reserve(n);
    // first element has no previous smaller
    ans.push_back(-1);

    stack<int> st; // store indices
    st.push(0);
    for (int i = 1; i < n; ++i)
    {
        int cur = A[i];
        while (!st.empty() && cur <= A[st.top()])
        {
            st.pop();
        }
        if (!st.empty())
            ans.push_back(A[st.top()]);
        else
            ans.push_back(-1);
        st.push(i);
    }

    return ans;
}

class Solution
{
public:
    int LOG = 17;
    vector<vector<int>> up;
    vector<int> depth;
    vector<vector<int>> adj;
    int MOD = 1e9 + 7;

    int exp(int a)
    {
        int res = 1;
        int temp = 2;

        while (a > 0)
        {
            if (a & 1)
            {
                res = (int)((1LL * res * temp) % MOD);
            }
            temp = (int)((1LL * temp * temp) % MOD);
            a /= 2;
        }

        return res;
    }

    void dfs(int parent, int child)
    {
        up[child][0] = parent;
        for (int i = 1; i <= LOG; ++i)
        {
            if (up[child][i - 1] != -1)
            {
                up[child][i] = up[up[child][i - 1]][i - 1];
            }
            else
            {
                up[child][i] = -1;
            }
        }

        for (int next_child : adj[child])
        {
            if (next_child != parent)
            {
                depth[next_child] = depth[child] + 1;
                dfs(child, next_child);
            }
        }
    }

    int kthAncestor(int a, int k)
    {
        for (int i = 0; i <= LOG && a != -1; ++i)
        {
            if (k & (1 << i))
            {
                a = up[a][i];
            }
        }

        return a;
    }

    int lca(int u, int v)
    {
        if (depth[u] < depth[v])
            swap(u, v);

        int depth_diff = depth[u] - depth[v];
        u = kthAncestor(u, depth_diff);

        if (v == u)
            return u;

        for (int i = LOG; i >= 0; --i)
        {
            if (up[u][i] != up[v][i])
            {
                u = up[u][i];
                v = up[v][i];
            }
        }

        return up[u][0];
    }

    vector<int> assignEdgeWeights(vector<vector<int>> &edges,
                                  vector<vector<int>> &queries)
    {
        int n = edges.size() + 1;
        LOG = 0;
        while ((1 << LOG) <= n)
        {
            ++LOG;
        }
        if (LOG > 0)
            --LOG;

        adj.assign(n, {});
        up.assign(n, vector<int>(LOG + 1, -1));
        depth.assign(n, 0);

        for (const auto &edge : edges)
        {
            int c1 = edge[0];
            int c2 = edge[1];
            adj[c1 - 1].push_back(c2 - 1);
            adj[c2 - 1].push_back(c1 - 1);
        }

        vector<int> ans;
        dfs(-1, 0);
        for (const auto &query : queries)
        {
            int n1 = query[0] - 1;
            int m1 = query[1] - 1;
            int dist = depth[n1] + depth[m1] - 2 * depth[lca(n1, m1)];
            ans.push_back(exp(dist - 1));
        }
        return ans;
    }
};

class Solution
{
public:
    long long countMajoritySubarrays(vector<int> &nums, int target)
    {
        long long ans = 0;
        int n = nums.size();
        vector<int> pref(n + 1, 0);
        int cnt = 0;
        for (int i = 1; i <= n; ++i)
        {
            if (nums[i - 1] == target)
                cnt++;
            else
                cnt--;
            pref[i] = cnt;
        }

        unordered_map<int, int> hash;
        unordered_map<int, int> hash1;
        for (int i = 0; i <= n; ++i)
        {
            int cur = pref[i];
            hash1[cur]++;
            hash[cur]++;
            hash[cur + 1] = hash[cur] + hash1[cur + 1];
            if (hash.find(cur - 1) != hash.end())
                ans += hash[cur - 1];
        }

        return ans;
    }
};

class Solution
{
public:
    int isPerfectSquare(long long n)
    {

        if (n < 0)
            return 0;

        long long root = sqrt(n);

        if (root * root == n)
            return root;
        return 0;
    }
    int maximumLength(vector<int> &nums)
    {
        int n = nums.size();
        unordered_map<int, int> hash;
        sort(nums.begin(), nums.end());
        int ans = 1;
        for (int i = 0; i < n; ++i)
        {
            int cur = nums[i];
            hash[cur]++;
            int temp = 1;
            while (cur > 1)
            {
                cur = isPerfectSquare(cur);
                if (cur)
                {

                    if (hash[cur] > 1)
                        temp += 2;
                }
                else
                    break;
            }
            ans = max(ans, temp);
        }

        return max(ans, hash[1] - !(hash[1] % 2));
    }
};

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
ListNode *detectCycle(ListNode *A)
{
    // Do not write main() function.
    // Do not read input, instead use the arguments to the function.
    // Do not print the output, instead return values as specified
    // Still have a doubt. Checkout www.interviewbit.com/pages/sample_codes/ for more details
    ListNode *slow = A->next, *fast = A->next->next;
    while (slow != fast)
    {
        if (slow == fast)
            return slow->next;
        slow = slow->next;
        fast = fast->next;
    }

    return NULL;
}

class Solution
{
public:
    int numberOfSubstrings(string s)
    {
        int n = s.size();
        int l = 0, r = 0;
        vector<int> vec(3, 0);
        int ans = 0;

        while (r < n && l < n)
        {
            char cur = s[r];
            vec[cur - 'a']++;
            while (vec[s[l] - 'a'] > 1)
            {

                vec[s[l] - 'a']--;
                l++;
            }

            if (vec[0] > 0 && vec[1] > 0 && vec[2] > 0)
                ans += l + 1;
            r++;
        }

        return ans;
    }
};

class Solution
{
public:
    int minInsAndDel(vector<int> &a, vector<int> &b)
    {
        int n = a.size();
        int m = b.size();
        if (n == 0)
            return m;
        if (m == 0)
            return n;

        vector<int> cur(m + 1, 0), prev(m + 1, 0);

        for (int i = 1; i <= n; ++i)
        {
            for (int j = 1; j <= m; ++j)
            {
                if (a[i - 1] == b[j - 1])
                {
                    cur[j] = 1 + prev[j - 1];
                }
                else
                {
                    cur[j] = max(cur[j - 1], prev[j]);
                }
            }
            prev = cur;
        }

        int lcs = cur[m];
        return n + m - 2 * lcs;
    }
};

#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

class Solution
{
public:
    int findMaxPathScore(vector<vector<int>> &edges, vector<bool> &online, long long k)
    {
        int n = online.size();

        // Build the adjacency list: {neighbor, edge_cost}
        vector<vector<pair<int, long long>>> adj(n);
        int max_edge = 0;

        for (const auto &edge : edges)
        {
            int u = edge[0];
            int v = edge[1];
            long long cost = edge[2];
            adj[u].push_back({v, cost});
            max_edge = max(max_edge, (int)cost); // Track highest possible score
        }

        // Helper function: Can we reach the end with total cost <= k
        // using ONLY edges that have a cost >= min_allowed_score?
        auto canReachWithScore = [&](int min_allowed_score)
        {
            // Distance array initialized to a very large number
            vector<long long> dist(n, 2e18);
            // Min-Heap for Dijkstra: {current_path_sum, current_node}
            priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> pq;

            dist[0] = 0;
            pq.push({0, 0});

            while (!pq.empty())
            {
                auto [curr_cost, u] = pq.top();
                pq.pop();

                // If we found a worse path to a processed node, ignore it
                if (curr_cost > dist[u])
                    continue;

                // If we reached the end and it's within our k limit
                if (u == n - 1)
                    return dist[u] <= k;

                for (auto &[v, weight] : adj[u])
                {

                    if (!online[v])
                        continue;
                    if (weight < min_allowed_score)
                        continue;

                    // Standard Dijkstra relaxation
                    if (dist[u] + weight < dist[v])
                    {
                        dist[v] = dist[u] + weight;
                        pq.push({dist[v], v});
                    }
                }
            }
            return false;
        };

        // Binary Search the answer!
        int low = 0;
        int high = max_edge;
        int best_score = -1;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            if (canReachWithScore(mid))
            {
                best_score = mid; // Valid! Try to find a higher score
                low = mid + 1;
            }
            else
            {
                high = mid - 1; // Invalid! We guessed too high
            }
        }

        return best_score;
    }
};

class Solution
{
public:
    int n, m;
    vector<int> vec;
    int MOD = 1e9 + 7;
    int maxi = 0;
    pair<int, int> track(vector<vector<pair<int, int>>> &dp,
                         vector<string> &board, int i, int j)
    {
        if (i < 0 || i >= n || j < 0 || j >= m || board[i][j] == 'X')
            return {INT_MIN, INT_MIN};
        if (i == 0 && j == 0)
        {
            return {0, 1};
        }

        if (dp[i][j].first != -1)
            return dp[i][j];

        int temp = 0;
        if (board[i][j] != 'E' && board[i][j] != 'S')
            temp = board[i][j] - '0';

        char cur = board[i][j];
        board[i][j] = 'X';
        pair<int, int> p1 = track(dp, board, i - 1, j);
        pair<int, int> p2 = track(dp, board, i, j - 1);
        pair<int, int> p3 = track(dp, board, i - 1, j - 1);
        board[i][j] = cur;

        int maxi = max(p1.first, max(p2.first, p3.first));
        if (maxi == INT_MIN)
            return dp[i][j] = {INT_MIN, INT_MIN};

        long long cnt = 0;
        if (p1.first == maxi)
            cnt = (cnt + p1.second) % MOD;
        if (p2.first == maxi)
            cnt = (cnt + p2.second) % MOD;
        if (p3.first == maxi)
            cnt = (cnt + p3.second) % MOD;

        return dp[i][j] = {maxi + temp, (int)cnt};
    }

    vector<int> pathsWithMaxScore(vector<string> &board)
    {
        n = board.size();
        m = board[0].size();
        vector<vector<pair<int, int>>> dp(n, vector<pair<int, int>>(m, {-1, -1}));
        auto [a, b] = track(dp, board, n - 1, m - 1);
        if (a == INT_MIN)
            return {0, 0};
        return {a, b};
    }
};

class Solution
{
public:
    int removeCoveredIntervals(vector<vector<int>> &intervals)
    {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(),
             [](const vector<int> &a, const vector<int> &b)
             {
                 if (a[1] == b[1])
                 {
                     return a[0] > b[0];
                 }

                 return a[1] < b[1];
             });
        int ans = n;
        pair<int, int> p = {
            intervals[n - 1][0],
            intervals[n - 1][1]};
        for (int i = n - 2; i >= 0; --i)
        {
            int cur_x = intervals[i][0];
            int cur_y = intervals[i][1];

            auto [x, y] = p;
            if (cur_x >= x && (cur_y <= y))
                ans--;
            else
            {
                p.first = cur_x;
                p.second = cur_y;
            }
        }

        return ans;
    }
};

class Solution
{
public:
    int maxPathSum(vector<int> &a, vector<int> &b)
    {

        int n = a.size();
        int m = b.size();
        int sum1 = 0;
        unordered_map<int, int> hash;

        for (int i = 0; i < n; ++i)
        {
            sum1 += a[i];
            hash[a[i]] = sum1;
        }
        int prev2 = 0, prev1 = 0;
        int sum2 = 0;
        int ans = 0;
        for (int i = 0; i < m; ++i)
        {
            sum2 += b[i];
            if (hash[b[i]] >= 1)
            {
                ans += max(sum2, hash[b[i]] - prev1);
                sum2 = 0;
                prev1 = hash[b[i]];
            }
        }
        ans += max(sum2, sum1 - prev1);

        return ans;
    }
};

class Solution
{
public:
    long long sumAndMultiply(int n)
    {

        long long sum = 0;
        long long x = 0;
        long long mul = 1;
        while (n > 0)
        {

            long long temp = n % 10;
            sum += temp;
            if (temp != 0)
            {
                temp *= mul;
                x += temp;
                mul *= 10;
            }

            n /= 10;
        }
        return x * sum;
    }
};

class Solution
{
public:
    int largestArea(int n, int m, vector<vector<int>> &arr)
    {
        // code here
        vector<int> r, c;
        int sz = arr.size();
        if (sz == 0)
            return n * m;
        for (int i = 0; i < sz; ++i)
        {
            r.push_back(arr[i][0]);
            c.push_back(arr[i][1]);
        }
        sort(r.begin(), r.end());
        sort(c.begin(), c.end());
        int rs = r.size();
        int cs = c.size();
        int row = max(r[0] - 1, n - r[sz - 1]);
        int col = max(c[0] - 1, m - c[sz - 1]);
        for (int i = 1; i < rs; ++i)
        {
            row = max(row, r[i] - r[i - 1] - 1);
        }
        for (int i = 1; i < cs; ++i)
        {
            col = max(col, c[i] - c[i - 1] - 1);
        }
        return row * col;
    }
};

class Solution
{
public:
    class UF
    {
    public:
        vector<int> parent;

        UF(int n)
        {
            parent.resize(n);

            for (int i = 0; i < n; ++i)
                parent[i] = i;
        }

        int fup(int u)
        {
            if (u == parent[u])
                return u;

            return parent[u] = fup(parent[u]);
        }

        void u(int u, int v)
        {
            u = fup(u);
            v = fup(v);
            parent[v] = parent[u];
        }
    };
    vector<bool>
    pathExistenceQueries(int n, vector<int> &nums, int maxDiff,
                         vector<vector<int>> &queries)
    {

        UF uf(n);
        for (int i = 1; i < n; ++i)
        {

            int n1 = i - 1;
            int n2 = i;
            if (nums[n2] - nums[n1] <= maxDiff)
                uf.u(n1, n2);
        }
        int m = queries.size();
        vector<bool> ans(m, false);
        for (int i = 0; i < m; ++i)
        {
            int n1 = queries[i][0];
            int n2 = queries[i][1];
            n1 = uf.fup(n1);
            n2 = uf.fup(n2);

            if (n1 == n2)
                ans[i] = true;
        }
        return ans;
    }
};

class Solution
{
public:
    int countKdivPairs(vector<int> &arr, int k)
    {
        // code here
        unordered_map<int, int> hash;
        int ans = 0;
        for (int num : arr)
        {

            int req = (k - num % k) % k;

            if (hash.find(req) != hash.end())
                ans += hash[req];

            hash[num % k]++;
        }

        return ans;
    }
};

class Solution
{
public:
    int countOddFactors(long long n)
    {
        // Step 1: Strip away all even components (divide by 2 until it's odd)
        while (n % 2 == 0)
        {
            n /= 2;
        }

        // Step 2: Now 'n' is purely odd. We just count its total factors!
        int odd_factors = 0;

        // We only need to loop up to the square root of n
        for (long long i = 1; i * i <= n; ++i)
        {
            // If 'i' divides 'n' evenly
            if (n % i == 0)
            {
                odd_factors++; // Count the first factor (i)

                // Count the paired factor (n / i), but make sure we don't
                // double-count if it's a perfect square (like 5 * 5 = 25)
                if (i * i != n)
                {
                    odd_factors++;
                }
            }
        }

        return odd_factors;
    }

    int getCount(int n)
    {
        // code here
        if (!(n & (n - 1)))
            return 0;

        return countOddFactors(n) - 1;
    }
};

class Solution
{
public:
    vector<int> sequentialDigits(int low, int high)
    {
        string st = "123456789";
        string ll = to_string(low);
        string rr = to_string(high);

        int l = ll.size();
        int r = rr.size();
        vector<int> ans;

        while (l <= r)
        {

            for (int i = 0; i <= 9 - l; ++i)
            {

                int s = stoi(st.substr(i, l));

                if (s >= low && s <= high)
                    ans.push_back(s);
            }
            l++;
        }

        return ans;
    }
};

class Solution
{
public:
    int MOD = 1e9 + 7;
    int dp[200][201][201];
    int n;

    int cal(vector<int> &nums, int gcd1, int gcd2, int idx)
    {

        if (idx == n)
        {

            if (gcd1 == gcd2 && gcd1 > 0)
            {
                return 1;
            }
            return 0;
        }

        if (dp[idx][gcd1][gcd2] != -1)
            return dp[idx][gcd1][gcd2];

        int take1 = cal(nums, std::gcd(gcd1, nums[idx]), gcd2, idx + 1);

        int take2 = cal(nums, gcd1, std::gcd(gcd2, nums[idx]), idx + 1);

        int dtake = cal(nums, gcd1, gcd2, idx + 1);

        return dp[idx][gcd1][gcd2] = ((take1 + take2) % MOD + dtake) % MOD;
    }

    int subsequencePairCount(vector<int> &nums)
    {
        memset(dp, -1, sizeof(dp));
        int ans = 0;
        n = nums.size();
        return cal(nums, 0, 0, 0);
    }
};

class Solution
{
public:
    int bitonic(vector<int> &arr)
    {
        // code here
        int n = arr.size();

        vector<int> inc(n, 1), dec(n, 1);
        int temp = 1;
        for (int i = 1; i < n; ++i)
        {
            if (arr[i] >= arr[i - 1])
                temp++;
            else
                temp = 1;
            inc[i] = temp;
        }
        temp = 1;
        int ans = max(1, inc[n - 1]);
        for (int i = n - 2; i >= 0; --i)
        {
            if (arr[i] >= arr[i + 1])
            {
                temp++;
            }
            else
                temp = 1;
            ans = max(ans, inc[i] + temp - 1);
        }
        return ans;
    }
};

class Solution
{
public:
    vector<int> gcdValues(vector<int> &nums, vector<long long> &queries)
    {

        map<int, long long, greater<int>> hash;

        for (int n : nums)
        {
            for (int i = 1; i * i <= n; i++)
            {
                if (n % i == 0)
                {
                    hash[i]++;

                    // FIX 2: You must include the other half of the factor
                    // pair! If n is 12 and i is 2, we must also add 6 (which is
                    // 12 / 2)
                    if (i * i != n)
                    {
                        hash[n / i]++;
                    }
                }
            }
        }

        // Step 2: Convert frequencies to total possible pairs
        for (auto it = hash.begin(); it != hash.end(); ++it)
        {
            long long a = it->second;
            it->second = a * (a - 1) / 2;
        }

        // Step 3: Inclusion-Exclusion (Subtracting the duplicates)
        // This works perfectly now because 'greater<int>' guarantees we process
        // 8 before 4, and 4 before 2 .
        for (auto it = hash.begin(); it != hash.end(); ++it)
        {
            int current_key = it->first;
            long long exact_pairs = it->second;

            // FIX 3: Find the divisors of the current key to subtract from
            for (int i = 1; i * i <= current_key; i++)
            {
                if (current_key % i == 0)
                {

                    // Subtract from the smaller factor
                    if (i != current_key)
                    {
                        hash[i] -= exact_pairs;
                    }

                    // Subtract from the larger factor (the complement)
                    int complement = current_key / i;
                    if (complement != current_key && complement != i)
                    {
                        hash[complement] -= exact_pairs;
                    }
                }
            }
        }

        vector<int> gcd_values;
        vector<long long> prefix_sums;
        long long current_sum = 0;

        // 2. Iterate the map in REVERSE!
        // .rbegin() starts at the smallest GCD because the map used
        // greater<int>
        for (auto it = hash.rbegin(); it != hash.rend(); ++it)
        {
            if (it->second >
                0)
            { // Only care about GCDs that actually have pairs
                gcd_values.push_back(it->first);
                current_sum += it->second;
                prefix_sums.push_back(current_sum);
            }
        }

        // 3. Process the queries using Binary Search
        vector<int> answer;
        for (long long q : queries)
        {

            // Find the first prefix sum strictly greater than the query index
            auto it =
                std::upper_bound(prefix_sums.begin(), prefix_sums.end(), q);

            // Find the index of that prefix sum
            int index = distance(prefix_sums.begin(), it);

            // The answer is the GCD value located at that exact same index!
            answer.push_back(gcd_values[index]);
        }

        return answer;
    }
};

// void connect(TreeLinkNode *A)
// {
//     if (A == NULL)
//     {
//         return;
//     }

//     std::queue<TreeLinkNode *> q;
//     q.push(A);

//     while (!q.empty())
//     {
//         int level_size = q.size();

//         for (int i = 0; i < level_size; i++)
//         {
//             TreeLinkNode *current = q.front();
//             q.pop();

//             // If this is NOT the last node in the level,
//             // point to the next node waiting at the front of the queue
//             if (i < level_size - 1)
//             {
//                 current->next = q.front();
//             }
//             else
//             {
//                 // The last node in the level points to NULL
//                 current->next = NULL;
//             }

//             // Push children to the queue for the next level
//             if (current->left != NULL)
//             {
//                 q.push(current->left);
//             }
//             if (current->right != NULL)
//             {
//                 q.push(current->right);
//             }
//         }
//     }
// }

class Solution
{
public:
    int maxActiveSectionsAfterTrade(string s)
    {
        int ones = 0;
        vector<int> vec;
        int cur = 0;
        int n = s.length();

        // 1. Parse string into segments and count total 1s
        for (int idx = 0; idx < n; ++idx)
        {
            cur++;
            // Push to vector when we hit a change or the end of the string
            if (idx == n - 1 || s[idx] != s[idx + 1])
            {
                vec.push_back(cur);
                cur = 0;
            }
            // Count total 1s correctly
            if (s[idx] == '1')
            {
                ones++;
            }
        }

        int max_delta = 0;
        int m = vec.size();

        // 2. Find the max delta from a valid trade
        // If s starts with '0', the 1st '1' block is at index 1.
        // If s starts with '1', the 1st '1' block bounded by '0's is at index 2.
        int start = (s[0] == '0') ? 1 : 2;

        // Step by 2 to only visit the '1' segments
        for (int i = start; i < m - 1; i += 2)
        {
            // A valid '1' block at index i is surrounded by '0' blocks at i-1 and i+1
            max_delta = max(max_delta, vec[i - 1] + vec[i + 1]);
        }

        return ones + max_delta;
    }
};

// int solve(TreeNode *A)
// {
//     if (A == NULL)
//     {
//         return 0;
//     }

//     std::queue<TreeNode *> q;
//     q.push(A);

//     // Initialize to a very small number to ensure any real sum overrides it
//     int max_sum = -1e9;

//     while (!q.empty())
//     {
//         int level_size = q.size();
//         int current_level_sum = 0;

//         // Loop through all the nodes in the current level
//         for (int i = 0; i < level_size; i++)
//         {
//             TreeNode *current = q.front();
//             q.pop();

//             // Add the current node's value to the level sum
//             current_level_sum += current->val;

//             // Push the children into the queue for the next level
//             if (current->left != NULL)
//             {
//                 q.push(current->left);
//             }
//             if (current->right != NULL)
//             {
//                 q.push(current->right);
//             }
//         }

//         // Update max_sum if the current level's sum is strictly greater
//         max_sum = std::max(max_sum, current_level_sum);
//     }

//     return max_sum;
// }

class Solution
{
public:
    bool canRepresentBST(vector<int> &arr)
    {

        stack<int> st;
        int limit = -1;
        for (int node : arr)
        {

            while (!st.empty() && node > st.top())
            {
                limit = max(limit, st.top());
                st.pop();
            }

            if (node < limit)
                return false;

            st.push(node);
        }

        return true;
    }
};

int subset(vector<int> &dp, vector<int> &A, int idx, int req)
{
    if (idx >= n)
        return 0;
    if (req == 0)
        return dp[req] = 1;

    int take = 0, dtake = 0;

    if (req >= A[idx])
    {
        take = subset(dp, A, idx + 1, req - A[idx]);
    }

    dtake = subset(dp, A, idx + 1, req - A[idx]);

    return dp[req] = max(take, dtake);
}

int solve(vector<int> &A, int B)
{

    vector<int> dp(B + 1, -1);

    return subset(dp, A, 0, B);
}

class Solution
{
public:
    int uniqueXorTriplets(vector<int> &nums)
    {
        int n = nums.size();

        unordered_set<int> s, s1;

        for (int i = 0; i < n; ++i)
        {
            for (int j = i; j < n; ++j)
            {
                s.insert(nums[i] ^ nums[j]);
            }
        }

        for (int num : s)
        {
            for (int i = 0; i < n; ++i)
            {
                s1.insert(num ^ nums[i]);
            }
        }

        return (int)s1.size();
    }
};

class Solution
{
public:
    vector<int> pathExistenceQueries(int n, vector<int> &nums, int maxDiff,
                                     vector<vector<int>> &queries)
    {
        vector<int> nodes_pos(n);

        for (int i = 0; i < n; ++i)
            nodes_pos[i] = i;

        sort(nodes_pos.begin(), nodes_pos.end(),
             [&](int a, int b)
             { return nums[a] < nums[b]; });
        sort(nums.begin(), nums.end());
        vector<int> pos(n);
        for (int i = 0; i < n; ++i)
        {
            pos[nodes_pos[i]] = i;
        }

        vector<vector<int>> jump(n, vector<int>(21, -1));

        for (int i = 0; i < n; ++i)
        {

            auto prev_it =
                lower_bound(nums.begin(), nums.end(), nums[i] - maxDiff);
            int furthest_left_idx = prev_it - nums.begin();
            jump[i][0] = furthest_left_idx;
        }

        for (int i = n - 1; i >= 0; --i)
        {
            for (int j = 1; j <= 20; ++j)
            {
                if (jump[i][j - 1] != -1)
                    jump[i][j] = jump[jump[i][j - 1]][j - 1];
            }
        }
        vector<int> ans;
        for (auto q : queries)
        {

            int u = q[0];
            int v = q[1];
            if (u == v)
            {
                ans.push_back(0);
                continue;
            }

            if (u > v)
                swap(u, v);

            int jumps = 0;
            int curr = u;

            for (int i = 20; i >= 0; --i)
            {
                if (jump[curr][i] != -1 && jump[curr][i] < v)
                {
                    curr = jump[curr][i];
                    jumps += (1 << i);
                }
            }
            if (jump[curr][0] >= v)
            {
                ans.push_back(jumps + 1);
            }
            else
            {
                ans.push_back(-1);
            }
            return ans;
        }
    }
};

class Solution
{
public:
    int maximumSum(vector<vector<int>> &mat, int k)
    {
        int n = mat.size();
        vector<vector<int>> pref(n, vector<int>(n, 0));

        // 1. Build the 2D Prefix Sum Array
        for (int i = 0; i < n; ++i)
        {
            int temp = 0;
            for (int j = 0; j < n; ++j)
            {
                temp += mat[i][j];
                pref[i][j] = temp;

                if (i > 0)
                    pref[i][j] += pref[i - 1][j];
            }
        }

        int i1 = 0, i2 = k - 1;
        int j1 = 0, j2 = k - 1;

        // FIX 1: Set ans to the smallest possible integer to handle negative sums
        int ans = INT_MIN;

        while (i2 < n && j2 < n)
        {
            // FIX 2: Break down the subtraction logic for all edges
            int current_sum = pref[i2][j2];

            if (i1 > 0)
            {
                current_sum -= pref[i1 - 1][j2]; // Subtract top part
            }
            if (j1 > 0)
            {
                current_sum -= pref[i2][j1 - 1]; // Subtract left part
            }
            if (i1 > 0 && j1 > 0)
            {
                current_sum += pref[i1 - 1][j1 - 1]; // Add back the double-subtracted corner
            }

            ans = max(ans, current_sum);

            // Move the window
            j1++;
            j2++;

            // Wrap around to the next row
            if (j2 >= n)
            {
                j1 = 0;
                j2 = k - 1;
                i1++;
                i2++;
            }
        }

        return ans;
    }
};

class Solution
{
public:
    vector<vector<int>> levelSort(vector<int> &arr)
    {
        // code here
        int n = arr.size();
        vector<vector<int>> ans;
        int i = 0;
        int temp1 = 1;
        while (i < n)
        {

            int j = i;
            vector<int> temp;
            while (j < min(n, i + temp1))
                temp.push_back(arr[j++]);

            i = j;
            sort(temp.begin(), temp.end());
            ans.push_back(temp);
            temp1 *= 2;
        }
        return ans;
    }
};

#include <unordered_map>
#include <string>

using namespace std;

string intToRoman(int A)
{
    unordered_map<int, string> hash;

    hash[1] = "I";
    hash[2] = "II";
    hash[3] = "III";
    hash[4] = "IV";
    hash[5] = "V";
    hash[6] = "VI";
    hash[7] = "VII";
    hash[8] = "VIII";
    hash[9] = "IX";

    hash[10] = "X";
    hash[20] = "XX";
    hash[30] = "XXX";
    hash[40] = "XL";
    hash[50] = "L";
    hash[60] = "LX";
    hash[70] = "LXX";
    hash[80] = "LXXX";
    hash[90] = "XC";

    hash[100] = "C";
    hash[200] = "CC";
    hash[300] = "CCC";
    hash[400] = "CD";
    hash[500] = "D";
    hash[600] = "DC";
    hash[700] = "DCC";
    hash[800] = "DCCC";
    hash[900] = "CM";

    // Fixed the typo here: Roman for 1000 is M!
    hash[1000] = "M";
    hash[2000] = "MM";
    hash[3000] = "MMM";

    string ans = "";
    string s = to_string(A);
    int n = s.size();

    for (int i = 0; i < n; ++i)
    {
        int digit = s[i] - '0';

        // Skip zeroes, because there is no zero in Roman numerals
        if (digit == 0)
        {
            continue;
        }

        int zeroes = n - i - 1;

        // Find the place value (1, 10, 100, or 1000)
        int multiplier = 1;
        for (int j = 0; j < zeroes; j++)
        {
            multiplier *= 10;
        }

        // Multiply the digit by its place value
        int fdigit = digit * multiplier;

        ans += hash[fdigit];
    }

    return ans;
}

int nchoc(int A, vector<int> &B)
{

    priority_queue<int> pq;

    for (int Bi : B)
        pq.push(Bi);
    long int ans = 0;
    int MOD = 1e9 + 7;
    while (!pq.empty() && A > 0)
    {
        auto a = pq.top();
        ans = (ans + a) % MOD;
        pq.pop();
        pq.push(a / 2);
    }

    return ans;
}

class Solution
{
public:
    int longestOnes(vector<int> &nums, int k)
    {
        int l = 0, r = 0;
        int left = k;
        int ans = 0;
        int cnt = 0;
        while (r < n && l < n)
        {

            while (left <= 0 && l <= r)
            {
                if (nums[l] == 0)
                    left++;
                l++;
            }
            if (nums[r] == 0)
                left--;
            ans = max(ans, r - l + 1);
            r++;
        }

        return ans;
    }
};

class Solution
{
public:
    string smallestPalindrome(string s)
    {
        int n = s.size();
        string temp = s.substr(0, n / 2);
        if (temp != "")
            sort(temp.begin(), temp.end());
        string ans = temp;

        if (n & 1)
            ans += s[n / 2];
        if (temp != "")
            reverse(temp.begin(), temp.end());
        ans += temp;
        return ans;
    }
};

class Solution
{
public:
    vector<int> fact;
    Solution()
    {
        fact.push_back(1);
        int temp = 1;
        for (int i = 1; i < n; ++i)
        {
            temp *= i;
            fact.push_back(temp);
        }
    }

    string getPermutation(int n, int k)
    {
        int cur = k;
        string ans = "";
        int a = 1;
        vector<bool> vec(10, true);

        for (int i = 1; i <= n; ++i)
        {
            int dl = n - i;
            for (int j = 1; j <= 9; ++j)
            {
                if (vec[j])
                {
                    a = j;
                    break;
                }
            }

            a += k / fact[dl];
            ans += to_string(a);
            vec[a] = false;
            k = k % fact[dl];
        }
        return ans;
    }
};

class Solution
{
public:
    long long INF = 1e6 + 1; // Anything bigger than max 'k' is just "infinity"

    // Function to calculate nCr safely
    long long nCr(int n, int r)
    {
        if (r > n - r)
            r = n - r; // Optimization: C(n, r) == C(n, n-r)

        long long ans = 1;
        for (int i = 1; i <= r; i++)
        {
            ans = ans * (n - i + 1) / i;

            // Stop early if it gets too big!
            // This completely prevents integer overflow.
            if (ans >= INF)
            {
                return INF;
            }
        }
        return ans;
    }

    // Function to calculate total unique permutations
    long long getPermutationCount(vector<int> &freq, int remaining_length)
    {
        long long total_perms = 1;

        for (int f : freq)
        {
            if (f == 0)
                continue;

            total_perms *= nCr(remaining_length, f);

            // Stop early if the multiplication gets too big
            if (total_perms >= INF)
            {
                return INF;
            }

            remaining_length -=
                f; // Subtract the placed characters for the next step
        }

        return total_perms;
    }
    string smallestPalindrome(string s, int k)
    {

        vector<int> vec(26, 0);
        int n = s.size();

        for (int i = 0; i < n / 2; ++i)
            vec[s[i] - 'a']++;
        string left_half = "";

        // Outer loop: For every character position we need to fill
        for (int i = 0; i < n / 2; ++i)
        {

            // Inner loop: Try characters sequentially from 'a' (0) to 'z' (25)
            for (int c = 0; c < 26; ++c)
            {
                if (vec[c] == 0)
                    continue; // Skip if we don't have this letter

                vec[c]--; // Temporarily use this letter

                // Calculate permutations for the remaining characters
                long long unique_perms =
                    getPermutationCount(vec, n / 2 - 1 - i);

                if (k <= unique_perms)
                {
                    // JACKPOT! The k-th permutation starts with this letter.
                    // We keep it decremented, add it to our string, and break
                    // to the next position
                    left_half += (char)('a' + c);
                    break;
                }
                else
                {
                    // Not this letter. Subtract the permutations from k,
                    // restore the letter count, and let the loop try the next
                    // letter.
                    k -= unique_perms;
                    vec[c]++;
                }
            }
        }
        string ans = left_half;
        if (n & 1)
            ans += s[n / 2] + 1;
        reverse(left_half.begin(), left_half.end());
        ans += left_half;
        return ans;
    }
};

class Solution
{
public:
    int minimumPushes(string word)
    {
        vector<int> vec(26, 0);
        int n = word.size();

        for (char c : word)
            vec[c - 'a']++;

        sort(vec.begin(), vec.end(), greater<int>());
        int cnt = 1;
        int ans = 0;
        for (int i = 0; i < 26; ++i)
        {
            if (!vec[i])
                break;
            if (cnt <= 8)
                ans += vec[i];
            else if (cnt <= 16)
                ans += 2 * vec[i];
            else if (cnt <= 24)
                ans += 3 * vec[i];
            else
                ans += 4 * vec[i];

            cnt++;
        }

        return ans;
    }
};

class Solution
{
public:
    class SegmentTree
    {
    private:
        vector<int> tree;
        int n;

        void build(const vector<int> &arr, int node, int start, int end)
        {
            if (start == end)
            {

                tree[node] = arr[start];
                return;
            }

            int mid = start + (end - start) / 2;
            int left_child = 2 * node + 1;
            int right_child = 2 * node + 2;

            build(arr, left_child, start, mid);
            build(arr, right_child, mid + 1, end);

            tree[node] = max(tree[left_child], tree[right_child]);
        }

        int query(int node, int start, int end, int L, int R)
        {

            if (R < start || end < L)
            {
                return INT_MIN;
            }

            if (L <= start && end <= R)
            {
                return tree[node];
            }

            int mid = start + (end - start) / 2;
            int left_child = 2 * node + 1;
            int right_child = 2 * node + 2;

            int left_max = query(left_child, start, mid, L, R);
            int right_max = query(right_child, mid + 1, end, L, R);

            return max(left_max, right_max);
        }

        void update(int node, int start, int end, int idx, int val)
        {
            if (start == end)
            {

                tree[node] = val;
                return;
            }

            int mid = start + (end - start) / 2;
            int left_child = 2 * node + 1;
            int right_child = 2 * node + 2;

            // Decide whether to go left or right
            if (start <= idx && idx <= mid)
            {
                update(left_child, start, mid, idx, val);
            }
            else
            {
                update(right_child, mid + 1, end, idx, val);
            }

            // After updating the child, update the current node
            tree[node] = max(tree[left_child], tree[right_child]);
        }

    public:
        // Constructor initializes and builds the tree
        SegmentTree(const vector<int> &arr)
        {
            n = arr.size();
            // The maximum size of a segment tree array is 4 * N
            tree.assign(4 * n, 0);
            if (n > 0)
            {
                build(arr, 0, 0, n - 1);
            }
        }

        // Public method to get max in range [L, R]
        int query(int L, int R) { return query(0, 0, n - 1, L, R); }

        // Public method to update array at index 'idx' to 'val'
        void update(int idx, int val) { update(0, 0, n - 1, idx, val); }
    };
    vector<int> maxActiveSectionsAfterTrade(string s,
                                            vector<vector<int>> &queries)
    {

        vector<int> left;
        vector<int> right;
        vector<int> zer;
        int n = s.size();
        int l = -1;
        int ones = 0;
        int cnt = 0;
        for (int i = 0; i < n; ++i)
        {
            if (s[i] == '1')
                ones++;
            if (s[i] == '1' && cnt > 0)
            {
                right.push_back(i - 1);
                zer.push_back(cnt);
                cnt = 0;
                l = -1;
            }
            if (s[i] == '0')
            {
                if (l == -1)
                {
                    left.push_back(i);
                    l = i;
                }
                cnt++;
            }
        }
        if (cnt)
        {
            right.push_back(n - 1);
            zer.push_back(cnt);
            cnt = 0;
        }
        int m = zer.size();
        vector<int> rsum;
        for (int i = 0; i < m - 1; ++i)
            rsum.push_back(zer[i] + zer[i + 1]);

        SegmentTree tree(rsum);
        vector<int> ans;

        for (auto &q : queries)
        {

            int l = q[0];
            int r = q[1];
            int case1 = 0, case2 = 0, case3 = 0;
            auto it1 = lower_bound(right.begin(), right.end(), l) - right.begin();
            auto it2 = upper_bound(left.begin(), left.end(), r) - left.begin() - 1;

            // If there are no zero-segments inside the query at all
            if (it1 > it2 || it1 == right.size() || it2 < 0)
            {
                ans.push_back(ones);
                continue;
            }

            // Safely calculate the clipped lengths of the boundary segments
            int len1 = min(r, right[it1]) - max(l, left[it1]) + 1;
            int len2 = min(r, right[it2]) - max(l, left[it2]) + 1;

            if (it1 == it2)
            {
                // CASE A: Only 1 zero-segment touches the query. No trade is possible.
                ans.push_back(ones);
            }
            else if (it1 + 1 == it2)
            {
                // CASE B: Exactly 2 zero-segments touch the query. Merge them safely.
                ans.push_back(ones + len1 + len2);
            }
            else
            {
                // CASE C: 3 or more zero-segments touch the query.
                int case1 = len1 + zer[it1 + 1];
                int case2 = len2 + zer[it2 - 1];
                int case3 = 0;

                // We need at least TWO fully internal zero-segments to query the tree
                if (it2 - it1 >= 3)
                {
                    // Stop at it2 - 2 to ensure we don't accidentally include the clipped it2 segment
                    case3 = tree.query(it1 + 1, it2 - 2);
                }

                ans.push_back(ones + max({case1, case2, case3}));
            }
        }
        return ans;
    }
};

string countAndSay(int A)
{
    string ans = "1";
    while (A > 1)
    {

        int n = ans.size();
        int cnt = 1;
        string next_ans = "";
        for (int i = 0; i < n - 1; ++i)
        {
            if (ans[i] == ans[i + 1])
                cnt++;
            else
            {
                next_ans += to_string(cnt) + to_string(ans[i]);
                cnt = 1;
            }
        }
        if (cnt)
            next_ans += to_string(cnt) + to_string(ans[n - 1]);

        A--;
    }

    return ans;
}

class Solution
{
public:
    bool cal(int l, int r, vector<int> &nums, int sum1, int sum2, int turn)
    {

        if (l > r)
        {
            return sum1 >= sum2;
        }
        bool sum1l = false;
        bool sum1r = false;
        bool sum2l = false;
        bool sum2r = false;
        if (turn)
        {
            sum1l = cal(l + 1, r, nums, sum1 + nums[l], sum2, 0);
            sum1r = cal(l, r - 1, nums, sum1 + nums[r], sum2, 0);
        }
        else
        {

            sum2l = cal(l + 1, r, nums, sum2, sum2 + nums[l], 1);
            sum2r = cal(l, r - 1, nums, sum2, sum2 + nums[r], 1);
            return sum2l && sum2r;
        }

        return sum1l | sum2l | sum1r | sum2r;
    }

    bool predictTheWinner(vector<int> &nums)
    {
        int n = nums.size();
        return cal(0, n - 1, nums, 0, 0, 1);
    }
};

vector<vector<int>> prettyPrint(int A)
{
    int i = 0;
    int n = 2 * A - 1;
    int temp = A;
    vector<vector<int>> vec(n, vector<int>(n, 0));
    while (temp > 0)
    {

        for (int j = i; j < n; ++j)
        {
            vec[i][j] = temp;
            vec[n - 1][j] = temp;
            vec[j][n - 1] = temp;
            vec[j][i] = temp;
        }

        temp--;
        i++;

        n--;
    }

    return vec;
}

class Solution
{
public:
    vector<int> validSequence(string word1, string word2)
    {
        int n = word1.length();
        int m = word2.length();

        // dp[i] stores the length of the longest suffix of word2
        // that is a subsequence of word1[i...n-1]
        vector<int> dp(n + 1, 0);

        // Step 1: Build the DP array backwards
        for (int i = n - 1; i >= 0; --i)
        {
            // Check if we matched the corresponding character from the end of word2
            if (dp[i + 1] < m && word1[i] == word2[m - 1 - dp[i + 1]])
            {
                dp[i] = dp[i + 1] + 1;
            }
            else
            {
                dp[i] = dp[i + 1];
            }
        }

        vector<int> ans;
        bool changed = false; // Tracks if we used our one allowed mismatch
        int j = 0;            // Pointer for word2

        // Step 2: Greedily pick indices from left to right
        for (int i = 0; i < n && j < m; ++i)
        {
            if (word1[i] == word2[j])
            {
                // Perfect match
                ans.push_back(i);
                j++;
            }
            else if (!changed && dp[i + 1] >= m - j - 1)
            {
                // Mismatch, but we use our wildcard!
                // dp[i+1] guarantees the rest of the word can be perfectly formed
                ans.push_back(i);
                j++;
                changed = true;
            }
        }

        // Step 3: Check if we successfully formed word2
        if (ans.size() == m)
        {
            return ans;
        }

        return {};
    }
};

class Solution
{
    int solve(vector<int> &stoneValue, int i, bool isAlice, vector<vector<vector<int>>> &dp, int M)
    {
        // Base case: No more stones left
        if (i >= stoneValue.size())
        {
            return 0;
        }

        // Return cached result. 1e9 is our "uncomputed" flag.
        if (dp[isAlice][i][M] != 1e9)
        {
            return dp[isAlice][i][M];
        }

        int stones_taken = 0;

        if (isAlice)
        {
            int max_diff = -1e9;
            // Alice wants to MAXIMIZE the global score difference
            for (int k = 1; k <= 2 * M; ++k)
            {
                if (i + k - 1 < stoneValue.size())
                {
                    stones_taken += stoneValue[i + k - 1]; // Alice adds to the score
                    int nm = max(M, k);
                    int diff = stones_taken + solve(stoneValue, i + k, false, dp, nm);
                    max_diff = max(max_diff, diff);
                }
            }
            return dp[isAlice][i][M] = max_diff;
        }
        else
        {
            int min_diff = 1e9;

            for (int k = 1; k <= 2 * M; ++k)
            {
                if (i + k - 1 < stoneValue.size())
                {
                    stones_taken += stoneValue[i + k - 1]; // Bob subtracts from the score
                    int nm = max(M, k);
                    int diff = -stones_taken + solve(stoneValue, i + k, true, dp, nm);
                    min_diff = min(min_diff, diff);
                }
            }
            return dp[isAlice][i][M] = min_diff;
        }
    }

public:
    int stoneGameII(vector<int> &stoneValue)
    {
        int n = stoneValue.size();

        // 3D DP: [isAlice][index][M]
        // M can grow up to n, so we make the third dimension size n + 1
        vector<vector<vector<int>>> dp(2, vector<vector<int>>(n, vector<int>(n + 1, 1e9)));

        int sums = accumulate(stoneValue.begin(), stoneValue.end(), 0);

        // Start from index 0, and it is Alice's turn (true)

        int a = solve(stoneValue, 0, true, dp, 1);

        return (a + sums) / 2;
    }
};
//

// The DFS helper function
// bool dfs(int node, int parent, vector<vector<int>>& adj, vector<bool>& visited) {
//     visited[node] = true;

//     // Check all connected neighbors
//     for (int neighbor : adj[node]) {
//         // If we haven't visited this neighbor, go visit it!
//         if (!visited[neighbor]) {
//             if (dfs(neighbor, node, adj, visited)) {
//                 return true;
//             }
//         }
//         // If we HAVE visited it, and it's not the one we just came from... CYCLE!
//         else if (neighbor != parent) {
//             return true;
//         }
//     }

//     return false;
// }

// int Solution::solve(int A, vector<vector<int> > &B) {
//     // Step 1: Build the adjacency list
//     vector<vector<int>> adj(A + 1);
//     for (int i = 0; i < B.size(); i++) {
//         adj[B[i][0]].push_back(B[i][1]);
//         adj[B[i][1]].push_back(B[i][0]);
//     }

//     vector<bool> visited(A + 1, false);

//     // Step 2: The graph might be in disconnected pieces,
//     // so we try starting a DFS from every unvisited node.
//     for (int i = 1; i <= A; i++) {
//         if (!visited[i]) {
//             // We pass -1 as the starting parent since the first node has no parent
//             if (dfs(i, -1, adj, visited)) {
//                 return 1;
//             }
//         }
//     }

//     return 0;
// }

// class Solution {
//   public:
//     int kthSmallest(vector<int> &arr, int k) {
//         // 1. Create a Max Heap
//         priority_queue<int> pq;

//         // 2. Insert the first 'k' elements into the heap
//         for (int i = 0; i < k; i++) {
//             pq.push(arr[i]);
//         }

//         // 3. For the remaining elements, keep only the smallest 'k' numbers in the heap
//         for (int i = k; i < arr.size(); i++) {
//             if (arr[i] < pq.top()) {
//                 pq.pop();
//                 pq.push(arr[i]);
//             }
//         }

//         // 4. The top of the heap is the kth smallest element
//         return pq.top();
//     }
// };

class Solution
{
public:
    int cal(vector<int> &pref, vector<int> &stv, vector<vector<int>> &dp, int l,
            int r)
    {

        if (l < 0 || l >= n || r < 0 || r >= n)
            return 0;

        if (dp[l][r] != -1)
            return dp[l][r];
        int left = 0;
        int ans = 0;
        for (int i = l; i < r; ++i)
        {

            left += stv[i];
            int right = pref[r] - pref[i];
            if (left < right)
            {
                ans = max(ans, left + cal(pref, stv, dp, l, i));
            }
            else
            {
                if (left > right)
                {
                    ans = max(ans, right + cal(pref, stv, dp, i + 1, r));
                }
                else
                {
                    ans = max(ans, right + cal(pref, stv, dp, i + 1, r));
                    ans = max(ans, left + cal(pref, stv, dp, l, i));
                }
            }
        }

        return dp[l][r] = ans;
    }

    int stoneGameV(vector<int> &stoneValue)
    {

        vector<int> pref;
        int sum = 0;
        int n = stoneValue.size();
        for (int temp : stoneValue)
        {
            sum += temp;
            pref.push_back(sum);
        }

        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        return cal(pref, stoneValue, dp, 0, n - 1);
    }
};

class Solution
{
public:
    int maxNumberOfFamilies(int n, vector<vector<int>> &reservedSeats)
    {

        int total = 2 * n;
        int m = reservedSeats.size();

        unordered_map<int, vector<int>> hash;

        for (const auto &seat : reservedSeats)
        {
            int row = seat[0];
            int col = seat[1];
            hash[row].push_back(col);
        }

        for (auto it = hash.begin(); it != hash.end(); ++it)
        {

            vector<bool> pos(4, true);

            for (auto col : it->second)
            {

                if (col >= 2 && col <= 5)
                    pos[1] = false;
                if (col >= 4 && col <= 7)
                    pos[2] = false;
                if (col >= 6 && col <= 9)
                    pos[3] = false;
            }
            if (pos[1] || pos[2] || pos[3])
                total++;
            if (pos[1] && pos[2] && pos[3])
                total++;
        }

        return total - 2 * (int)hash.size();
    }
};

class Solution
{
public:
    vector<int> resultArray(vector<int> &nums)
    {

        vector<int> ans;
        vector<int> arr1, arr2;
        for (int i = 2; i < n; ++i)
        {
            if (arr1.back() > arr2.back())
                arr1.push_back(nums[i]);
            else
                arr2.push_back(nums[i]);
        }

        for (int temp : arr2)
            arr1.push_back(temp);

        return arr1;
    }
};

class Solution
{
public:
    long long lcm(long long a, long long b)
    {
        // Using built-in std::gcd since the custom one is removed
        return (a / std::gcd(a, b)) * b;
    }

    void backtrack(int idx, long long current_lcm, int elements_picked, long long to_check, vector<int> &coins, long long &temp)
    {
        if (elements_picked > 0)
        {
            if (elements_picked % 2 == 1)
            {
                temp += to_check / current_lcm;
            }
            else
            {
                temp -= to_check / current_lcm;
            }
        }

        for (int i = idx; i < coins.size(); ++i)
        {
            long long next_lcm = lcm(current_lcm, coins[i]);

            if (next_lcm > to_check)
                continue;

            backtrack(i + 1, next_lcm, elements_picked + 1, to_check, coins, temp);
        }
    }

    bool check(long long to_check, vector<int> &coins, int kk)
    {
        long long temp = 0;
        backtrack(0, 1, 0, to_check, coins, temp);

        return temp >= kk;
    }

    long long findKthSmallest(vector<int> &coins, int k)
    {
        long long l = 1, r = 5e10;
        long long ans = 0;

        while (l <= r)
        {
            long long mid = l + (r - l) / 2;
            if (check(mid, coins, k))
            {
                ans = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }

        return ans;
    }
};

class Solution
{
public:
    bool checkDivisibility(int n)
    {
        int temp = n;
        long long digit_sum = 0;
        long long digit_product = 1;

        // Extract digits one by one
        while (temp > 0)
        {
            int digit = temp % 10;
            digit_sum += digit;
            digit_product *= digit;
            temp /= 10;
        }

        // Calculate the total of the sum and product
        long long total = digit_sum + digit_product;

        // Check if n is divisible by the total
        return n % total == 0;
    }
};

class Solution
{
public:
    bool isBinary(string &s)
    {
        // Loop through each character in the string
        for (char ch : s)
        {
            // If the character is anything other than '0' or '1', return false
            if (ch != '0' && ch != '1')
            {
                return false;
            }
        }

        // If the loop finishes without finding invalid characters, it's binary!
        return true;
    }
};

class Solution
{
public:
    string uncommonChars(string &s1, string &s2)
    {
        // Two arrays to track which letters exist in each string
        bool present1[26] = {false};
        bool present2[26] = {false};

        // Mark letters present in the first string
        for (char ch : s1)
        {
            present1[ch - 'a'] = true;
        }

        // Mark letters present in the second string
        for (char ch : s2)
        {
            present2[ch - 'a'] = true;
        }

        string result = "";

        // Check all 26 letters of the alphabet
        for (int i = 0; i < 26; i++)
        {
            // ^ is the XOR operator. It means "if one is true and the other is false"
            if (present1[i] ^ present2[i])
            {
                // Convert the index back to a letter and add it to the result
                result += (char)(i + 'a');
            }
        }

        return result;
    }
};

class Solution
{
public:
    string ans;
    int n;

    void solve(string &temp, string &target, int idx, bool found, vector<int> &vec)
    {
        // Base case: We formed a full-length string
        if (temp.length() == n)
        {
            if (temp > target)
            {
                if (ans == "" || temp < ans)
                    ans = temp;
            }
            return;
        }

        if (found)
        {
            // BUG FIX 3 & 4: Do not destroy the original vec or temp.
            // Just simulate the rest of the string and record it!
            string suffix = "";
            for (int i = 0; i < 26; ++i)
            {
                if (vec[i] > 0)
                {
                    suffix += string(vec[i], i + 'a');
                }
            }

            string candidate = temp + suffix;
            if (ans == "" || candidate < ans)
            {
                ans = candidate;
            }
            return;
        }
        else
        {
            for (int i = target[idx] - 'a'; i < 26; ++i)
            {
                if (vec[i] > 0)
                {
                    // Do
                    vec[i]--;
                    temp += i + 'a';

                    // BUG FIX 2: Create a separate boolean for the next state
                    bool next_found = (i > target[idx] - 'a');

                    // Recurse
                    solve(temp, target, idx + 1, next_found, vec);

                    // Undo (BUG FIX 1: You must restore vec[i]!)
                    temp.pop_back();
                    vec[i]++;
                }
            }
        }
    }

    string lexGreaterPermutation(string s, string target)
    {
        ans = "";
        n = s.size();
        vector<int> vec(26, 0);
        string temp = "";

        for (char c : s)
            vec[c - 'a']++;

        solve(temp, target, 0, false, vec);
        return ans;
    }
};

class Solution
{
public:
    string ans = "";
    int n;

    // Returns true if the best answer has been found, stopping further search
    bool solve(string &temp, string &target, int idx, bool found, vector<int> &vec, char odd_char)
    {
        // Base Case: First half is complete
        if (idx == n / 2)
        {
            string full_pal = temp;

            // Add middle character if the string length is odd
            if (n % 2 != 0)
            {
                full_pal += odd_char;
            }

            // Mirror the first half to complete the palindrome
            for (int i = temp.length() - 1; i >= 0; --i)
            {
                full_pal += temp[i];
            }

            // Because we only reach here if found == false, we must manually check
            if (full_pal > target)
            {
                ans = full_pal;
                return true; // We found the best answer, stop searching!
            }
            return false; // Not strictly greater, trigger backtrack
        }

        // Greedy Choice: We are already strictly greater than the prefix
        if (found)
        {
            string candidate = temp;

            // Greedily grab the remaining characters in alphabetical order
            for (int i = 0; i < 26; ++i)
            {
                for (int count = 0; count < vec[i]; ++count)
                {
                    candidate += (i + 'a');
                }
            }

            // Construct the full palindrome
            string full_pal = candidate;
            if (n % 2 != 0)
            {
                full_pal += odd_char;
            }
            for (int i = candidate.length() - 1; i >= 0; --i)
            {
                full_pal += candidate[i];
            }

            ans = full_pal;
            return true; // We found the best answer, stop searching!
        }

        // Backtracking: We are still tied with the prefix
        for (int i = target[idx] - 'a'; i < 26; ++i)
        {
            if (vec[i] > 0)
            {
                vec[i]--;
                temp += (i + 'a');

                // If the recursive call returns true, bubble the true up to stop everything
                if (solve(temp, target, idx + 1, i > (target[idx] - 'a'), vec, odd_char))
                {
                    return true;
                }

                // Backtrack
                temp.pop_back();
                vec[i]++;
            }
        }

        return false; // Searched all options here and found nothing
    }

    string lexPalindromicPermutation(string s, string target)
    {
        vector<int> freq(26, 0);
        n = s.length();

        for (char c : s)
        {
            freq[c - 'a']++;
        }

        int odd_count = 0;
        char odd_char = 0;

        // Palindrome check and preparing the frequencies for the first half
        for (int i = 0; i < 26; ++i)
        {
            if (freq[i] % 2 != 0)
            {
                odd_count++;
                odd_char = i + 'a';
            }
            freq[i] /= 2; // We only need half the characters for backtracking
        }

        // A palindrome can have at most 1 character with an odd frequency
        if (odd_count > 1)
        {
            return "";
        }

        string temp = "";
        solve(temp, target, 0, false, freq, odd_char);

        return ans;
    }
};

// class Solution
// {
// public:
//     vector<int> lexicographicallySmallestArray(vector<int> &nums, int limit)
//     {
//         int n = nums.size();

//         // 1. Sort a copy of the array
//         vector<int> sorted_nums = nums;
//         sort(sorted_nums.begin(), sorted_nums.end());

//         // Maps to act as our "DSU" grouping
//         unordered_map<int, int> num_to_group;
//         unordered_map<int, vector<int>> group_to_elements;

//         // 2. Group adjacent elements if they are within the limit
//         int curr_group = 0;
//         num_to_group[sorted_nums[0]] = curr_group;

//         for (int i = 1; i < n; ++i)
//         {
//             // If the gap is too big, start a new component
//             if (sorted_nums[i] - sorted_nums[i - 1] > limit)
//             {
//                 curr_group++;
//             }
//             num_to_group[sorted_nums[i]] = curr_group;
//         }

//         // 3. Store elements in reverse order so we can use your pop_back trick
//         for (int i = n - 1; i >= 0; --i)
//         {
//             group_to_elements[num_to_group[sorted_nums[i]]].push_back(sorted_nums[i]);
//         }

//         // 4. Build the final array
//         vector<int> ans(n);
//         for (int i = 0; i < n; ++i)
//         {
//             int group = num_to_group[nums[i]];
//             // Grab the smallest available number for this position
//             ans[i] = group_to_elements[group].back();
//             group_to_elements[group].pop_back();
//         }

//         return ans;
//     }
// };

class Solution
{
public:
    vector<int> nodesBetweenCriticalPoints(ListNode *head)
    {
        int first_crit = -1;
        int prev_crit = -1;
        int min_dist = INT_MAX;

        ListNode *prev = head;
        ListNode *curr = head->next;
        int index = 1; // Think of head as index 0, so curr is index 1

        while (curr->next != nullptr)
        {
            ListNode *next = curr->next;

            // Check if curr is a local maxima OR a local minima
            if ((curr->val > prev->val && curr->val > next->val) ||
                (curr->val < prev->val && curr->val < next->val))
            {

                if (first_crit == -1)
                {
                    // We just found our very first critical point
                    first_crit = index;
                }
                else
                {
                    // We found another one! Check if it's the closest pair so far
                    min_dist = min(min_dist, index - prev_crit);
                }

                // Update prev_crit for the next time we find a critical point
                prev_crit = index;
            }

            // Step forward
            prev = curr;
            curr = next;
            index++;
        }

        // If min_dist is still INT_MAX, we didn't find at least 2 critical points
        if (min_dist == INT_MAX)
        {
            return {-1, -1};
        }

        // The max distance is the last one we found minus the first one we found
        int max_dist = prev_crit - first_crit;

        return {min_dist, max_dist};
    }
};

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int n, x, y;
            // Read free space (N), 1GB files (X), and 2GB files (Y)
            cin >> n >> x >> y;

            // Calculate total size and check against free space
            if (x + (y * 2) <= n)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b, c, x;

    // Read the cuboid's dimensions (A, B, C) and cube's edge (X)
    if (cin >> a >> b >> c >> x)
    {

        // Calculate the volumes
        long long cuboid_vol = a * b * c;
        long long cube_vol = x * x * x;

        // Compare and print the result
        if (cuboid_vol > cube_vol)
        {
            cout << "Cuboid\n";
        }
        else if (cube_vol > cuboid_vol)
        {
            cout << "Cube\n";
        }
        else
        {
            cout << "Equal\n";
        }
    }

    return 0;
}

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    // Read the number of neighborhoods already visited
    if (cin >> n)
    {
        // Calculate and print the remaining neighborhoods
        cout << 100 - n << "\n";
    }

    return 0;
}

class Solution
{
public:
    int getCount(string s, int k)
    {
        // A hash map to store the number of groups for each character
        unordered_map<char, int> groups;

        // The first character always starts the first group
        if (!s.empty())
        {
            groups[s[0]]++;
        }

        // Loop through the rest of the string
        for (int i = 1; i < s.length(); i++)
        {
            // If it's different from the previous character, it's a new group!
            if (s[i] != s[i - 1])
            {
                groups[s[i]]++;
            }
        }

        int result = 0;

        // Count how many characters have exactly 'k' groups
        for (auto it : groups)
        {
            if (it.second == k)
            {
                result++;
            }
        }

        return result;
    }
};

#include <iostream>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    // Read the time taken (X)
    if (cin >> x)
    {

        // Check the conditions and print the correct medal
        if (x < 3)
        {
            cout << "GOLD\n";
        }
        else if (x < 6)
        { // We already know it's >= 3 if it reaches here
            cout << "SILVER\n";
        }
        else
        {
            cout << "BRONZE\n";
        }
    }

    return 0;
}

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            // Read tastiness of one chocolate bar (x) and one candy piece (y)
            cin >> x >> y;

            // Calculate total tastiness for the packets
            int choco_taste = 2 * x;
            int candy_taste = 5 * y;

            // Compare and print the result
            if (choco_taste > candy_taste)
            {
                cout << "Chocolate\n";
            }
            else if (candy_taste > choco_taste)
            {
                cout << "Candy\n";
            }
            else
            {
                cout << "Either\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    long long countCommas(long long n)
    {
        if (n < 1000)
            return 0;
        if (n == 1000)
            return 1;
        long long ans = 0;
        long long temp = 1000000;
        int idx = 1;
        long long prev_temp = 1000;
        for (int i = 1; i <= 15; ++i)
        {

            if (prev_temp >= n)
                break;

            ans += (min(temp, n) - prev_temp) * idx;
            if (n == temp)
                ans += idx + 1;
            if (n < temp)
                ans += idx;
            idx++;

            prev_temp = temp;
            temp *= 1000;
        }
        return ans;
    }
};

// class Solution
// {
// public:
//     int fact(int a)
//     {
//         int temp = 1;
//         for (int i = 2; i <= a; ++i)
//             temp *= i;

//         return temp;
//     }
//     int totalNumbers(vector<int> &digits)
//     {

//         vector<int> vec(10, 0);

//         int cte = 0;
//         int n = digits.size();
//         for (int digit : digits)
//         {
//             vec[digit]++;
//             if (!(digit & 1))
//                 cte++;
//         }

//         int div = 1;
//         for (int dig : vec)
//         {
//             div *= fact(dig);
//         }
//         int zs = vec[0];
//         int temp = 0;

//         temp = cte * (n - 1) * (n - 2);
//         temp /= div;
//         int zr = 0;
//         if (zs > 0)
//         {
//             zr = (cte - 1) * (n - 2);
//             div /= zs;
//             zr /= div;
//         }

//         temp = (temp - zr);

//         return temp;
//     }
// };
class Solution
{
public:
    int largestOverlap(vector<vector<int>> &img1, vector<vector<int>> &img2)
    {
        int n = img1.size();
        int max_overlap = 0;

        // Loop through all possible vertical shifts
        for (int row_offset = -(n - 1); row_offset < n; row_offset++)
        {

            // Loop through all possible horizontal shifts
            for (int col_offset = -(n - 1); col_offset < n; col_offset++)
            {

                int current_overlap = 0;

                // Now, check the overlap for this specific shift
                for (int i = 0; i < n; i++)
                {
                    for (int j = 0; j < n; j++)
                    {

                        // Calculate where this pixel lands in img2
                        int new_i = i + row_offset;
                        int new_j = j + col_offset;

                        // Check if it landed inside the boundaries
                        if (new_i >= 0 && new_i < n && new_j >= 0 && new_j < n)
                        {
                            // If both are 1, it's an overlap!
                            if (img1[i][j] == 1 && img2[new_i][new_j] == 1)
                            {
                                current_overlap++;
                            }
                        }
                    }
                }
                // Update the maximum overlap found so far
                max_overlap = max(max_overlap, current_overlap);
            }
        }

        return max_overlap;
    }
};

// class Solution
// {
// public:
//     // A helper function to do the traversal
//     void traverse(Node *root, vector<int> &result)
//     {
//         // If the tree is empty or we hit a leaf's child, stop and go back
//         if (root == nullptr)
//         {
//             return;
//         }

//         // 1. Left: Go down the left side
//         traverse(root->left, result);

//         // 2. Right: Go down the right side
//         traverse(root->right, result);

//         // 3. Node: Save the current node's data
//         result.push_back(root->data);
//     }

//     vector<int> postOrder(Node *root)
//     {
//         vector<int> result;

//         // Start the traversal from the very top root
//         traverse(root, result);

//         return result;
//     }
// };

class Solution
{
public:
    int binarySubstring(string &s)
    {
        int count = 0;

        // 1. Count how many '1's are in the string
        for (char ch : s)
        {
            if (ch == '1')
            {
                count++;
            }
        }

        // 2. Use the combination formula to find all possible pairs
        return (count * (count - 1)) / 2;
    }
};

class Solution
{
public:
    vector<vector<int>> freqSorted(vector<int> &arr)
    {
        // map automatically sorts the keys in increasing order
        map<int, int> freq;

        // Count the frequency of each element
        for (int num : arr)
        {
            freq[num]++;
        }

        vector<vector<int>> result;

        // Iterate through the map and push {element, frequency} to result
        for (auto it : freq)
        {
            result.push_back({it.first, it.second});
        }

        return result;
    }
};

class Solution
{
public:
    vector<string> maxNumOfSubstrings(string s)
    {
        vector<int> first(26, -1);
        vector<int> last(26, -1);
        int n = s.size();

        for (int i = 0; i < n; ++i)
        {
            int ch = s[i] - 'a';
            if (first[ch] == -1)
                first[ch] = i;
            last[ch] = i;
        }

        vector<pair<int, int>> vec;
        for (int i = 0; i < 26; ++i)
        {
            if (first[i] == -1)
                continue;

            int l = first[i];
            int r = last[i];
            bool is_valid = true;

            for (int j = l; j <= r; ++j)
            {
                int ch = s[j] - 'a';
                if (first[ch] < l)
                {
                    is_valid = false;
                    break;
                }
                r = max(r, last[ch]);
            }

            if (is_valid)
            {
                vec.push_back({l, r});
            }
        }

        sort(vec.begin(), vec.end(),
             [](const pair<int, int> &a, const pair<int, int> &b)
             {
                 return (a.second - a.first) < (b.second - b.first);
             });

        vector<pair<int, int>> taken;
        vector<string> ans;

        for (int i = 0; i < vec.size(); ++i)
        {
            bool pos = true;
            int f = vec[i].first;
            int l = vec[i].second;

            for (auto [t_first, t_second] : taken)
            {
                if (max(f, t_first) <= min(l, t_second))
                {
                    pos = false;
                    break;
                }
            }

            if (pos)
            {
                taken.push_back({f, l});
                ans.push_back(s.substr(f, l - f + 1));
            }
        }

        return ans;
    }
};

class Solution
{
public:
    int n, m;

    // Note: Return type is double or unsigned int in some LeetCode versions
    // to prevent large number overflow, but int works for most logic checks.
    int solve(vector<vector<int>> &dp, string &s, string &t, int i, int j)
    {
        if (j >= m)
            return 1;
        if (i >= n)
            return 0;

        if (dp[i][j] != -1)
            return dp[i][j];

        int t1 = solve(dp, s, t, i + 1, j);
        int t3 = 0;

        if (s[i] == t[j])
        {
            t3 = solve(dp, s, t, i + 1, j + 1);
        }

        return dp[i][j] = t1 + t3;
    }

    int numDistinct(string s, string t)
    {
        n = s.size();
        m = t.size();

        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        return solve(dp, s, t, 0, 0);
    }
};

class Solution
{
public:
    int n, m;

    int solve(vector<vector<int>> &dp, string &w1, string &w2, int i, int j)
    {
        if (i >= n)
            return m - j;
        if (j >= m)
            return n - i;

        if (dp[i][j] != -1)
            return dp[i][j];

        if (w1[i] == w2[j])
        {
            return dp[i][j] = solve(dp, w1, w2, i + 1, j + 1);
        }

        int s1 = 1 + solve(dp, w1, w2, i, j + 1);     // Insert
        int s2 = 1 + solve(dp, w1, w2, i + 1, j);     // Delete
        int s3 = 1 + solve(dp, w1, w2, i + 1, j + 1); // Replace

        return dp[i][j] = min({s1, s2, s3});
    }

    int minDistance(string word1, string word2)
    {
        n = word1.size();
        m = word2.size();

        vector<vector<int>> dp(n, vector<int>(m, -1));
        return solve(dp, word1, word2, 0, 0);
    }
};

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x;
            // Read Chef's speed
            cin >> x;

            // Check the speed and print the correct fine
            if (x <= 70)
            {
                cout << 0 << "\n";
            }
            else if (x <= 100)
            {
                cout << 500 << "\n";
            }
            else
            {
                cout << 2000 << "\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    long long solve(vector<vector<long long>> &dp, vector<int> &nums, int i,
                    int r, int k)
    {

        if (i < 0)
            return 0;

        if (dp[i][r] != -1)
            return dp[i][r];

        long long val = nums[i];
        int cur = nums[i] % k;
        long long temp = 0;
        if (cur == r)
            temp++;
        for (int j = 0; j < k; ++j)
        {
            int t = (cur * j) % k;
            if (t == r)
            {
                temp += solve(dp, nums, i - 1, j, k);
            }
        }

        return dp[i][r] = temp;
    }

    vector<long long> resultArray(vector<int> &nums, int k)
    {
        int n = nums.size();
        vector<vector<long long>> dp(n, vector<long long>(k + 1, -1));
        for (int i = 0; i < k; ++i)
        {
            solve(dp, nums, n - 1, i, k);
        }

        vector<long long> res(k, 0);

        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < k; ++j)
            {
                if (dp[i][j] >= 0)
                    res[j] += dp[i][j];
            }
        }

        return res;
    }
};

class Solution
{
    // A struct to hold the state of each segment tree node
    struct Node
    {
        int counts[5]; // Stores the frequency of each remainder (k <= 5)
        int total_product;

        Node()
        {
            fill(counts, counts + 5, 0);
            total_product = 1;
        }
    };

    int n, k;
    vector<Node> tree;

    // The core logic to combine two segment states (used in build, update, and query)
    Node merge(const Node &left, const Node &right)
    {
        Node res;
        res.total_product = (left.total_product * right.total_product) % k;

        // 1. Add all prefix combinations from the left side
        for (int i = 0; i < k; ++i)
        {
            res.counts[i] += left.counts[i];
        }

        // 2. Add prefix combinations from the right side, shifted by left's total product
        for (int i = 0; i < k; ++i)
        {
            int new_rem = (left.total_product * i) % k;
            res.counts[new_rem] += right.counts[i];
        }

        return res;
    }

    void build(int node, int l, int r, const vector<int> &nums)
    {
        if (l == r)
        {
            tree[node].counts[nums[l] % k] = 1;
            tree[node].total_product = nums[l] % k;
            return;
        }

        int mid = l + (r - l) / 2;
        build(2 * node + 1, l, mid, nums);
        build(2 * node + 2, mid + 1, r, nums);

        tree[node] = merge(tree[2 * node + 1], tree[2 * node + 2]);
    }

    // O(log N) update function instead of rebuilding the whole tree
    void update(int node, int l, int r, int pos, int val)
    {
        if (l == r)
        {
            // Reset counts for this leaf node before assigning the new value
            fill(tree[node].counts, tree[node].counts + k, 0);
            tree[node].counts[val % k] = 1;
            tree[node].total_product = val % k;
            return;
        }

        int mid = l + (r - l) / 2;
        if (pos <= mid)
        {
            update(2 * node + 1, l, mid, pos, val);
        }
        else
        {
            update(2 * node + 2, mid + 1, r, pos, val);
        }

        // Recalculate this node using the updated children
        tree[node] = merge(tree[2 * node + 1], tree[2 * node + 2]);
    }

    // Query now returns a 'Node' state so we can properly merge partial segments
    Node query(int node, int l, int r, int ql, int qr)
    {
        // Exact match
        if (ql <= l && r <= qr)
        {
            return tree[node];
        }

        int mid = l + (r - l) / 2;

        // If the query only falls on one side, just go down that side
        if (qr <= mid)
            return query(2 * node + 1, l, mid, ql, qr);
        if (ql > mid)
            return query(2 * node + 2, mid + 1, r, ql, qr);

        // If it splits across both, query both and merge the results
        Node left_res = query(2 * node + 1, l, mid, ql, qr);
        Node right_res = query(2 * node + 2, mid + 1, r, ql, qr);

        return merge(left_res, right_res);
    }

public:
    vector<int> resultArray(vector<int> &nums, int k_val, vector<vector<int>> &queries)
    {
        n = nums.size();
        k = k_val;
        tree.resize(4 * n);

        // Build the tree exactly ONCE
        build(0, 0, n - 1, nums);

        vector<int> res;
        res.reserve(queries.size());

        for (const auto &q : queries)
        {
            int index = q[0], value = q[1], start = q[2], x = q[3];

            // 1. Update the tree in O(log N) time
            update(0, 0, n - 1, index, value);

            // 2. Query the requested range
            Node result_node = query(0, 0, n - 1, start, n - 1);

            // 3. The result is just the count at the requested remainder 'x'
            res.push_back(result_node.counts[x]);
        }

        return res;
    }
};
#include <iostream>
#include <algorithm> // Needed for the min() function

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    // Read the number of customers (n) and cakes (m)
    if (cin >> n >> m)
    {

        // Calculate leftover cakes after everyone gets 1
        int leftover_cakes = m - n;

        // The answer is the smaller number between leftovers and total customers
        cout << min(leftover_cakes, n) << "\n";
    }

    return 0;
}

class Solution
{
public:
    bool isEven(Node *head)
    {
        int count = 0;
        Node *current = head;

        // Walk through the list one node at a time
        while (current != nullptr)
        {
            count++;
            current = current->next;
        }

        // Return true if the final count is divisible by 2
        return count % 2 == 0;
    }
};

// class Solution
// {
// public:
//     int sumBT(Node *root)
//     {
//         // Base case: if the tree/node is empty, the sum is 0
//         if (root == nullptr)
//         {
//             return 0;
//         }

//         // Add current node's data and recursively find sum of left and right subtrees
//         return root->data + sumBT(root->left) + sumBT(root->right);
//     }
// };

// class Solution
// {
// public:
//     vector<vector<int>> displayList(Node *head)
//     {
//         vector<int> forward;
//         vector<int> backward;

//         Node *current = head;
//         Node *tail = nullptr;

//         // 1. Forward Traversal
//         while (current != nullptr)
//         {
//             forward.push_back(current->data);

//             // Keep track of the node before moving forward
//             // so we know exactly where the tail is when the loop ends.
//             tail = current;
//             current = current->next;
//         }

//         // 2. Backward Traversal
//         current = tail;
//         while (current != nullptr)
//         {
//             backward.push_back(current->data);
//             current = current->prev;
//         }

//         // Return both arrays as a 2D vector
//         return {forward, backward};
//     }
// };

// class Solution
// {
// public:
//     void printList(Node *head)
//     {
//         Node *current = head;

//         // Walk through the list until the end
//         while (current != nullptr)
//         {
//             // Print the data followed by a space
//             cout << current->data << " ";

//             // Move to the next node
//             current = current->next;
//         }
//     }
// };

// class Solution {
//   public:
//     int countNonLeafNodes(Node* root) {
//         // Step 1: If the tree or node is empty, return 0
//         if (root == nullptr) {
//             return 0;
//         }

//         // Step 2: If it's a leaf node (no children), return 0
//         if (root->left == nullptr && root->right == nullptr) {
//             return 0;
//         }

//         // Step 3: It's an internal node. Count it as 1 and check its children.
//         return 1 + countNonLeafNodes(root->left) + countNonLeafNodes(root->right);
//     }
// };

// class Solution {
//   public:
//     int getLength(Node* head) {
//         // Handle empty list (though constraints say n >= 1)
//         if (head == nullptr) {
//             return 0;
//         }

//         int count = 1;
//         Node* current = head->next;

//         // Traverse until we wrap around back to the head
//         while (current != head) {
//             count++;
//             current = current->next;
//         }

//         return count;
//     }
// };

class Solution
{
public:
    vector<int> maxDepthAfterSplit(string seq)
    {

        int c1 = 0;
        int c2 = 0;

        vector<int> ans;
        for (char c : seq)
        {

            if (c == '(')
            {

                if (c1 <= c2)
                {
                    c1++;
                    ans.push_back(0);
                }
                else
                {
                    c2++;
                    ans.push_back(1);
                }
            }
            else
            {

                if (c1 >= c2)
                {
                    c1--;
                    ans.push_back(0);
                }
                else
                {
                    c2--;
                    ans.push_back(1);
                }
            }
        }

        return ans;
    }
};

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int b, h, c;
    // Read the bread (B), ham (H), and cheese (C)
    if (cin >> b >> h >> c)
    {

        // Find how many sandwiches the bread can make
        int bread_sandwiches = b / 2;

        // Find how many sandwiches the fillings can make
        int filling_sandwiches = h + c;

        // The answer is the smaller of the two limits
        cout << min(bread_sandwiches, filling_sandwiches) << "\n";
    }

    return 0;
}

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x;
            // Read Chef's body temperature
            cin >> x;

            // Check if temperature is greater than 98
            if (x > 98)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    Node *insertIntoEmpty(Node *last, int data)
    {
        // Create the new node with the given data
        Node *newNode = new Node(data);

        // Make it point to itself to form a circle
        newNode->next = newNode;

        // Return the new node, which is now the only node in the list
        return newNode;
    }
};

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            // Read current seats (X) and interested students (Y)
            cin >> x >> y;

            // If more students want the course than there are seats
            if (y > x)
            {
                cout << y - x << "\n"; // Print the extra seats needed
            }
            else
            {
                cout << 0 << "\n"; // Otherwise, 0 extra seats are needed
            }
        }
    }

    return 0;
}

class Solution
{
public:
    int lastIndex(string &s)
    {
        // Loop backwards from the last index to 0
        for (int i = s.length() - 1; i >= 0; i--)
        {
            // The first '1' we see is the last one in the string
            if (s[i] == '1')
            {
                return i;
            }
        }

        // If no '1' is found
        return -1;
    }
};

// int main() {
//     // Make input and output fast
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     // Read the total number of toffees
//     if (cin >> n) {

//         // If it divides perfectly by 3, the imbalance is 0
//         if (n % 3 == 0) {
//             cout << 0 << "\n";
//         }
//         // If there are leftovers, the imbalance is 1
//         else {
//             cout << 1 << "\n";
//         }
//     }

//     return 0;
// }

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int n;
            // Read the number of hours (N)
            cin >> n;

            // Multiply the hours by 2 and print the result
            cout << n * 2 << "\n";
        }
    }

    return 0;
}

class Solution
{
public:
    int kthDistinct(vector<int> &arr, int k)
    {
        unordered_map<int, int> freq;

        // Step 1: Count how many times each number appears
        for (int num : arr)
        {
            freq[num]++;
        }

        // Step 2: Walk through the array again to keep the original order
        for (int num : arr)
        {
            // Check if the number appears exactly once
            if (freq[num] == 1)
            {
                k--; // We found a distinct element, count it down

                // If it's the k-th one, return it
                if (k == 0)
                {
                    return num;
                }
            }
        }

        // If there are less than k distinct elements
        return -1;
    }
};

class Solution
{
public:
    int firstNonRepeating(vector<int> &arr)
    {
        unordered_map<int, int> freq;

        // Step 1: Count how many times each number appears
        for (int num : arr)
        {
            freq[num]++;
        }

        // Step 2: Walk through the array again to keep the original order
        for (int num : arr)
        {
            // Check if the number appears exactly once
            if (freq[num] == 1)
            {
                return num; // Found the first non-repeating element!
            }
        }

        // Step 3: If no unique element is found, return 0
        return 0;
    }
};

// class Solution {
//   public:
//     bool checkPath(int V, vector<vector<int>>& edges, int src, int dest) {
//         // If the start and end are the same, we're already there
//         if (src == dest) return true;

//         // Step 1: Build the adjacency list
//         vector<vector<int>> adj(V);
//         for (auto& edge : edges) {
//             adj[edge[0]].push_back(edge[1]);
//             adj[edge[1]].push_back(edge[0]); // It's an undirected graph
//         }

//         // Step 2: Set up BFS
//         queue<int> q;
//         vector<bool> visited(V, false); // Keep track of where we've been

//         // Start exploring from the source
//         q.push(src);
//         visited[src] = true;

//         while (!q.empty()) {
//             int curr = q.front();
//             q.pop();

//             // If we found our destination
//             if (curr == dest) {
//                 return true;
//             }

//             // Check all neighbors of the current vertex
//             for (int neighbor : adj[curr]) {
//                 if (!visited[neighbor]) {
//                     visited[neighbor] = true; // Mark as visited so we don't loop
//                     q.push(neighbor);         // Add to queue to explore later
//                 }
//             }
//         }

//         // Step 3: If we run out of connected vertices and didn't find dest
//         return false;
//     }
// };

// class Solution {
//   public:
//     vector<int> commonElements(vector<int> &a, vector<int> &b, vector<int> &c) {
//         int i = 0, j = 0, k = 0;
//         vector<int> result;

//         // Loop until we reach the end of any of the arrays
//         while (i < a.size() && j < b.size() && k < c.size()) {

//             // If all three elements are the same
//             if (a[i] == b[j] && b[j] == c[k]) {
//                 // Add to result only if it's the first element or not a duplicate
//                 if (result.empty() || result.back() != a[i]) {
//                     result.push_back(a[i]);
//                 }
//                 // Move all pointers forward
//                 i++;
//                 j++;
//                 k++;
//             }
//             // If a[i] is the smallest, move its pointer forward
//             else if (a[i] < b[j]) {
//                 i++;
//             }
//             // If b[j] is the smallest, move its pointer forward
//             else if (b[j] < c[k]) {
//                 j++;
//             }
//             // If c[k] is the smallest, move its pointer forward
//             else {
//                 k++;
//             }
//         }

//         return result;
//     }
// };

// #pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
// #include <bits/stdc++.h>

// using namespace std;

// int main()
// {
//     // Make input and output fast
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int tt;
//     // Read the number of test cases
//     if (cin >> tt)
//     {
//         while (tt--)
//         {
//             int x, y, z;
//             // Read initial population (X), people left (Y), and immigrants (Z)
//             cin >> x >> y >> z;

//             // Calculate and print the final population
//             cout << x - y + z << "\n";
//         }
//     }

//     return 0;
// }

// class Solution {
//   public:
//     bool hasPathSum(Node *root, int target) {
//         // Base case: If the tree is empty, there is no path
//         if (root == nullptr) {
//             return false;
//         }

//         // If we reach a leaf node, check if its value matches the remaining target
//         if (root->left == nullptr && root->right == nullptr) {
//             return target == root->data;
//         }

//         // Subtract the current node's value from the target
//         int remainingTarget = target - root->data;

//         // Recursively check the left and right subtrees
//         return hasPathSum(root->left, remainingTarget) ||
//                hasPathSum(root->right, remainingTarget);
//     }
// };

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    // Read Tyro's patience (A) and Dom's attempts (B)
    if (cin >> a >> b)
    {

        // If Tyro's patience is within Dom's limit, Tyro makes it
        if (a <= b)
        {
            cout << "Tyro\n";
        }
        // Otherwise, Dom gives up and makes it himself
        else
        {
            cout << "Dom\n";
        }
    }

    return 0;
}

class Solution
{
public:
    int findSize(Node *head)
    {
        int count = 0;
        Node *current = head;

        // Traverse the list until the end
        while (current != nullptr)
        {
            count++;
            current = current->next;
        }

        return count;
    }
};

class Solution
{
public:
    Node *deleteNode(Node *head, int x)
    {
        // If the list is empty
        if (head == nullptr)
        {
            return nullptr;
        }

        // Case 1: If we need to delete the head node (position 1)
        if (x == 1)
        {
            Node *temp = head;
            head = head->next;
            delete temp; // Free the memory
            return head;
        }

        // Case 2: Traverse to the node just before the one to delete (position x-1)
        Node *curr = head;
        for (int i = 1; i < x - 1 && curr != nullptr; i++)
        {
            curr = curr->next;
        }

        // If x is greater than the number of nodes, do nothing
        if (curr == nullptr || curr->next == nullptr)
        {
            return head;
        }

        // The node we want to delete is curr->next
        Node *nodeToDelete = curr->next;

        // Unlink the node from the list
        curr->next = nodeToDelete->next;

        // Free the memory
        delete nodeToDelete;

        return head;
    }
};

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    // Read the number of test cases
    if (cin >> t)
    {
        while (t--)
        {
            int a, b;
            // Read Alice's score (A) and Bob's score (B)
            cin >> a >> b;

            // Find the highest score, and subtract it from 7
            int highest_score = max(a, b);
            cout << 7 - highest_score << "\n";
        }
    }

    return 0;
}

class Solution
{
public:
    bool isCircular(Node *head)
    {
        // An empty linked list is considered circular
        if (head == nullptr)
        {
            return true;
        }

        // Start checking from the next node
        Node *curr = head->next;

        // Traverse the list until we find the end or loop back to the head
        while (curr != nullptr && curr != head)
        {
            curr = curr->next;
        }

        // If we reached the head, it's circular. If we reached nullptr, it's not.
        return (curr == head);
    }
};

class Solution
{
public:
    int calculateScore(int a, int b)
    {
        int c1 = 0, c2 = 0;

        while (a > 0)
        {

            c1 += a % 2;
            a /= 2;
        }
        while (b > 0)
        {

            c2 += b % 10;
            b /= 2;
        }

        if (c1 >= c2)
            return c1 * c2;

        return c2 / c1;
    }
};

class Solution
{
public:
    long long maximizeSum(vector<int> &nums, int k)
    {

        vector<pair<int, int>> vec;

        for (int num : nums)
        {

            string st = to_string(num);
            sort(st.begin(), st.end());

            int a = stoi(st);

            vec.push_back({a, num});
        }

        sort(vec.begin(), vec.end());

        int ans = 0;

        int n = vec.size();
        int idx = n - 1;
        while (k > 0)
        {

            ans += vec[idx].first;
            k--;
        }
        for (int i = 0; i < n - k; ++i)
        {
            ans += vec[idx].second;
        }

        return ans;
    }
};

class Solution
{
public:
    bool check(unordered_map<int, int> &hash, vector<int> &vec)
    {

        int t = 1;

        // for (auto it = hash.begin(); it != hash.end(); ++it) {

        //     if (it->second != t)
        //         return false;
        //     t++;
        // }

        for (int num : vec)
        {

            if (hash[num] != t)
                return false;

            t++;
        }

        return true;
    }

    int countStaircase(vector<int> &nums)
    {
        int n = nums.size();
        int ans = 0;
        for (int i = 0; i < n; ++i)
        {
            unordered_map<int, int> hash;
            vector<int> vec;
            for (int j = i; j < n; ++j)
            {

                hash[nums[j]]++;
                if (hash[nums[j]] == 1)
                    vec.push_back(nums[j]);

                if (check(hash, vec))
                    ans++;
            }
        }

        return ans;
    }
};

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x1, y1, x2, y2;
            // Read the costs for Style 1 (x1, y1) and Style 2 (x2, y2)
            cin >> x1 >> y1 >> x2 >> y2;

            // Calculate the total cost for each style
            int style1 = x1 + y1;
            int style2 = x2 + y2;

            // Print the cheaper cost
            cout << min(style1, style2) << "\n";
        }
    }

    return 0;
}

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, p, q;
            // Read fee (X), total passengers (P), and tickets (Q)
            cin >> x >> p >> q;

            // Calculate passengers without tickets and multiply by fee
            int ticketless = p - q;
            cout << ticketless * x << "\n";
        }
    }

    return 0;
}

class Solution
{
public:
    int getNode(Node *head, int k)
    {
        int count = 1; // 1-based indexing
        Node *curr = head;

        // Traverse the linked list
        while (curr != nullptr)
        {
            // If we reach the k-th node, return its data
            if (count == k)
            {
                return curr->data;
            }

            // Move to the next node and increment our counter
            count++;
            curr = curr->next;
        }

        // If we exit the loop, the list has fewer than k nodes
        return -1;
    }
};

#include <iostream>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y;
    // Read the rest interval (X) and total distance (Y)
    if (cin >> x >> y)
    {

        // If the finish line lands exactly on a rest point, subtract 1
        if (y % x == 0)
        {
            cout << (y / x) - 1 << "\n";
        }
        // Otherwise, standard division gives the number of stops
        else
        {
            cout << y / x << "\n";
        }
    }

    return 0;
}

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            // Read days (X) and tablets Chef has (Y)
            cin >> x >> y;

            // Check if his current tablets are enough for 3 a day
            if (y >= 3 * x)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    int decimalValue(Node *head)
    {
        long long result = 0;
        long long MOD = 1000000007;

        Node *current = head;

        // Traverse the linked list
        while (current != nullptr)
        {
            // Multiply by 2 (shift left) and add the current bit
            result = (result * 2 + current->data) % MOD;
            current = current->next;
        }

        return result;
    }
};

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, u;
    // Read total users (N) and unsubscribed users (U)
    if (cin >> n >> u)
    {

        // Print the remaining users who will receive the email
        cout << n - u << "\n";
    }

    return 0;
}
class Solution
{
public:
    vector<int> findMissing(vector<int> &a, vector<int> &b)
    {
        // Insert all elements of array b into a hash set for O(1) lookups
        unordered_set<int> b_elements(b.begin(), b.end());
        vector<int> result;

        // Loop through array a in order
        for (int num : a)
        {
            // If the element from a is not found in b's set
            if (b_elements.find(num) == b_elements.end())
            {
                result.push_back(num); // Add to our final answer
            }
        }

        return result;
    }
};

class Solution
{
public:
    vector<int> countServers(int n, vector<vector<int>> &logs, int x,
                             vector<int> &queries)
    {

        int m = queries.size();

        vector<int> ans(m, n);

        unordered_map<int, int> hash;
        unordered_map<int, vector<int>> log;

        int tm = 0;
        for (const auto &v : logs)
        {
            auto server = v[0];
            auto time = v[1];
            tm = max(tm, time);

            log[time].push_back(server);
        }
        vector<int> wdw(tm + 1);

        int r = 0;
        int cnt = 0;
        for (int l = 0; l < tm; ++l)
        {

            while (r <= l + x)
            {

                auto it_r = log.find(r);
                if (it_r != log.end())
                {
                    // it_r->second is the vector of servers at time 'r'
                    for (auto nodes : it_r->second)
                    {
                        if (hash.find(nodes) == hash.end())
                        {
                            cnt++;
                        }
                        hash[nodes] = r;
                    }
                }
                r++;
            }
            wdw[l] = cnt;

            auto it_l = log.find(l);
            if (it_l != log.end())
            {
                for (auto nodes : it_l->second)
                {
                    if (hash[nodes] == l)
                    {
                        cnt--;
                        hash.erase(
                            nodes); // Note: Make sure to erase 'nodes', not 'l'
                    }
                }
            }
        }
        wdw[tm] = cnt;

        for (int i = 0; i < m; ++i)
        {
            if (queries[i] - x > tm)
                continue;
            ans[i] = (n - wdw[queries[i] - x]);
        }
        return ans;
    }
};

class Solution
{
public:
    vector<int> countServers(int n, vector<vector<int>> &logs, int x, vector<int> &queries)
    {
        int q_size = queries.size();
        vector<int> ans(q_size);

        vector<pair<int, int>> sorted_queries(q_size);
        for (int i = 0; i < q_size; ++i)
        {
            sorted_queries[i] = {queries[i], i};
        }

        sort(logs.begin(), logs.end(), [](const vector<int> &a, const vector<int> &b)
             { return a[1] < b[1]; });

        sort(sorted_queries.begin(), sorted_queries.end());

        vector<int> server_counts(n + 1, 0);
        int active_servers = 0;

        int left = 0, right = 0;
        int num_logs = logs.size();

        for (const auto &[time, original_idx] : sorted_queries)
        {
            int start_time = max(0, time - x);
            int end_time = time;

            while (right < num_logs && logs[right][1] <= end_time)
            {
                int server_id = logs[right][0];
                if (server_counts[server_id] == 0)
                {
                    active_servers++;
                }
                server_counts[server_id]++;
                right++;
            }

            while (left < num_logs && logs[left][1] < start_time)
            {
                int server_id = logs[left][0];
                server_counts[server_id]--;
                if (server_counts[server_id] == 0)
                {
                    active_servers--;
                }
                left++;
            }

            // The number of zero-request servers is total servers minus active ones
            ans[original_idx] = n - active_servers;
        }

        return ans;
    }
};

class Solution
{
public:
    vector<int> assignTasks(vector<int> &servers, vector<int> &tasks)
    {
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;

        // FIXED: Changed the first element of the tuple to 'long long' to prevent time overflow
        priority_queue<
            tuple<long long, int, int>,
            vector<tuple<long long, int, int>>,
            greater<tuple<long long, int, int>>>
            pq2;

        int n = servers.size();
        for (int i = 0; i < n; ++i)
            pq.push({servers[i], i});

        int m = tasks.size();
        vector<int> ans(m);

        // FIXED: Changed cur_time to long long
        long long cur_time = 0;

        for (int i = 0; i < m; ++i)
        {
            // Fast-forward time to when the current task arrives
            cur_time = max(cur_time, (long long)i);

            while (!pq2.empty())
            {
                auto [time, server, idx] = pq2.top();
                if (time <= cur_time)
                {
                    pq.push({server, idx});
                    pq2.pop();
                }
                else
                    break;
            }

            if (pq.empty())
            {
                auto [time, server, idx] = pq2.top();
                pq.push({server, idx});
                pq2.pop();
                cur_time = time; // cur_time updates to the long long value safely
            }

            auto [server, idx] = pq.top();
            ans[i] = idx;
            pq.pop();

            // The addition here is now safe from overflow
            pq2.push({tasks[i] + cur_time, server, idx});
        }

        return ans;
    }
};

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int s;
            // Read the duration of the video in seconds (S)
            cin >> s;

            // Multiply by 24000 and print the result
            cout << s * 24000 << "\n";
        }
    }

    return 0;
}

class Solution
{
public:
    int n;

    vector<int> busiestServers(int k, vector<int> &arrival, vector<int> &load)
    {

        vector<int> servers(k, -1);
        set<int> st;
        for (int i = 0; i < k; ++i)
            st.insert(i);

        int maxi = 0;
        vector<int> ans;
        unordered_map<int, int> cnt;

        int cur_time = 1;
        n = arrival.size();
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;
        for (int i = 0; i < n; ++i)
        {

            int req_server = i % k;
            int load_time = load[i];
            int arrival_time = arrival[i];
            cur_time = max(cur_time, arrival_time);
            while (!pq.empty())
            {

                auto [time, server] = pq.top();
                if (time <= cur_time)
                    st.insert(server);
                else
                    break;
                pq.pop();
            }
            if (st.empty())
                continue;
            auto bigger = st.lower_bound(req_server);

            if (bigger != st.end())
            {
                int val_bigger = *bigger;
                cnt[val_bigger]++;

                maxi = max(maxi, cnt[val_bigger]);

                pq.push({cur_time + load_time, val_bigger});
                st.erase(bigger);
            }
            else
            {
                int first = *st.begin();
                cnt[first]++;

                maxi = max(maxi, cnt[first]);
                st.erase(st.begin());
                pq.push({cur_time + load_time, first});
            }
        }

        for (auto it = cnt.begin(); it != cnt.end(); ++it)
        {

            if (it->second == maxi)
                ans.push_back(it->first);
        }

        return ans;
    }
};

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int p, d, k, b;
            // Read base price (P), daily increase (D), days left (K), and budget (B)
            cin >> p >> d >> k >> b;

            // Calculate final cost and compare with budget
            int final_cost = p + (d * k);

            if (final_cost <= b)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    int compare(Node *head1, Node *head2)
    {
        // Traverse both lists while neither is empty
        while (head1 != nullptr && head2 != nullptr)
        {
            if (head1->data > head2->data)
            {
                return 1;
            }
            else if (head1->data < head2->data)
            {
                return -1;
            }

            // Move to the next characters if they are equal
            head1 = head1->next;
            head2 = head2->next;
        }

        // If list 1 is longer, it is lexicographically greater
        if (head1 != nullptr)
        {
            return 1;
        }

        // If list 2 is longer, it is lexicographically greater
        if (head2 != nullptr)
        {
            return -1;
        }

        // If both ended at the same time, they are identical
        return 0;
    }
};

#include <iostream>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r, b;
    // Read the runs needed (R) and balls remaining (B)
    if (cin >> r >> b)
    {

        // Check if the required runs are less than or equal to the max possible runs
        if (r <= 6 * b)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }

    return 0;
}

class Solution
{
public:
    int sumofNodes(Node *head, int n)
    {
        int len = 0;
        int total_sum = 0;
        Node *curr = head;

        // Step 1: Find the total length and the total sum of the list
        while (curr != nullptr)
        {
            len++;
            total_sum += curr->data;
            curr = curr->next;
        }

        // Step 2: If n is greater than or equal to total nodes, return total sum
        if (n >= len)
        {
            return total_sum;
        }

        // Step 3: Subtract the sum of the first (len - n) nodes
        int nodes_to_remove = len - n;
        int remove_sum = 0;
        curr = head;

        for (int i = 0; i < nodes_to_remove; i++)
        {
            remove_sum += curr->data;
            curr = curr->next;
        }

        return total_sum - remove_sum;
    }
};

#include <iostream>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n, m;
    // Read Om's money (X), laptop cost (N), and fund amount (M)
    if (cin >> x >> n >> m)
    {

        // Check if total available money is enough for the laptop
        if (x + m >= n)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}

class Solution
{
public:
    Node *joinLists(Node *head1, Node *head2)
    {
        // If the first list is empty, the joined list is just the second list
        if (head1 == nullptr)
        {
            return head2;
        }

        // Start traversing the first list
        Node *curr = head1;

        // Move to the very last node of the first list
        while (curr->next != nullptr)
        {
            curr = curr->next;
        }

        // Connect the end of the first list to the start of the second
        curr->next = head2;

        // Return the head of the joined list
        return head1;
    }
};

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            // Read fuel amount (X) and distance to home (Y)
            cin >> x >> y;

            // Check if the max distance he can travel is enough to reach home
            if (5 * x >= y)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    // Make input and output fast
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    // Read the number of test cases
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            // Read the number of gift boxes (X) and total chocolates (Y)
            cin >> x >> y;

            // Check if he has enough chocolates
            if (y >= 3 * x)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    int minChanges(string s)
    {
        int i = 0, count = 0;
        while (i < s.size())
        {
            if (s[i] != s[i + 1])
                count++;
            i += 2;
        }
        return count;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (cin >> n)
    {
        if (n % 3 == 0)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}

class Solution
{
public:
    string firstRepChar(string s)
    {
        // Array to track the 26 lowercase letters
        bool seen[26] = {false};

        for (char c : s)
        {
            // If we have already seen this character, it's the first repeat
            if (seen[c - 'a'])
            {
                return string(1, c);
            }
            // Mark the character as seen
            seen[c - 'a'] = true;
        }

        // No repeated character found
        return "-1";
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            int n, k;
            cin >> n >> k;
            cout << n - k << "\n";
        }
    }

    return 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            cin >> x >> y;

            if (x < y)
            {
                cout << "FIRST\n";
            }
            else if (y < x)
            {
                cout << "SECOND\n";
            }
            else
            {
                cout << "ANY\n";
            }
        }
    }

    return 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            cin >> x >> y;

            if (y >= x && y <= x + 200)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    int maxDistance(vector<int> &arr)
    {
        unordered_map<int, int> firstIndex;
        int maxDist = 0;

        for (int i = 0; i < arr.size(); i++)
        {
            // If we have seen this element before, calculate distance from its first occurrence
            if (firstIndex.find(arr[i]) != firstIndex.end())
            {
                maxDist = max(maxDist, i - firstIndex[arr[i]]);
            }
            // Otherwise, record its first occurrence
            else
            {
                firstIndex[arr[i]] = i;
            }
        }

        return maxDist;
    }
};

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, y, z;
        cin >> x >> y >> z;

        int total_money = (5 * x) + (10 * y);
        cout << total_money / z << "\n";
    }
    return 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    if (cin >> a >> b)
    {
        cout << max(a, b) << "\n";
    }

    return 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            int x, y;
            cin >> x >> y;

            if (x > 10 * y)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }

    return 0;
}

class Solution
{
public:
    int firstElement(vector<int> &arr, int k)
    {
        unordered_map<int, int> freq;

        // Step 1: Count total occurrences of each element
        for (int num : arr)
        {
            freq[num]++;
        }

        // Step 2: Find the first element in arr with frequency exactly k
        for (int num : arr)
        {
            if (freq[num] == k)
            {
                return num;
            }
        }

        // No element occurs exactly k times
        return -1;
    }
};

class Solution
{
public:
    int totalTime(vector<int> &arr, vector<int> &penalty)
    {
        int n = arr.size();
        vector<bool> seen(n, false);
        int time = 0;

        for (int x : arr)
        {
            if (seen[x])
            {
                time += penalty[x];
            }
            else
            {
                time += 1;
                seen[x] = true;
            }
        }

        return time;
    }
};

/*
class Node {
public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};
*/

class Solution
{
public:
    int cycleStart(Node *head)
    {
        // code here
        Node *slow = head;
        if (slow->next == NULL)
            return -1;
        Node *fast = head->next->next;

        while (fast != NULL && fast->next != NULL && slow != fast)
        {

            slow = slow->next;
            fast = fast->next->next;
        }

        if (slow == fast)
            return slow->next->data;

        return -1;
    }
};

class Solution
{
public:
    vector<int> kSmallest(vector<int> &arr, int k)
    {
        // Step 1: Copy and sort the array to find the k smallest elements
        vector<int> temp = arr;
        sort(temp.begin(), temp.end());

        // Step 2: Count the frequencies of the k smallest elements
        unordered_map<int, int> freq;
        for (int i = 0; i < k; i++)
        {
            freq[temp[i]]++;
        }

        vector<int> result;
        result.reserve(k);

        // Step 3: Pick those elements in their original order
        for (int num : arr)
        {
            auto it = freq.find(num);
            if (it != freq.end() && it->second > 0)
            {
                result.push_back(num);
                it->second--;
            }
        }

        return result;
    }
};

class Solution
{
public:
    int distinctIds(vector<int> &arr, int m)
    {
        unordered_map<int, int> freq;

        // Step 1: Count the frequency of each ID
        for (int id : arr)
        {
            freq[id]++;
        }

        // Step 2: Store all frequencies and sort them in ascending order
        vector<int> counts;
        for (const auto &pair : freq)
        {
            counts.push_back(pair.second);
        }
        sort(counts.begin(), counts.end());

        int distinct = counts.size();

        // Step 3: Greedily eliminate IDs with the lowest frequencies
        for (int count : counts)
        {
            if (m >= count)
            {
                m -= count;
                distinct--;
            }
            else
            {
                break;
            }
        }

        return distinct;
    }
};

class Solution
{
public:
    string resultingString(string s)
    {
        string st;
        st.reserve(s.size());

        for (char ch : s)
        {
            if (!st.empty())
            {
                int diff = abs(st.back() - ch);
                if (diff == 1 || diff == 25)
                {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }

        return st;
    }
};

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            int k, x;
            cin >> k >> x;
            cout << k - x << "\n";
        }
    }

    return 0;
}

class Solution
{
public:
    vector<int> countElements(vector<int> &a, vector<int> &b, vector<int> &query)
    {
        // Step 1: Sort array b
        sort(b.begin(), b.end());

        vector<int> result;
        result.reserve(query.size());

        // Step 2: Use upper_bound to count elements <= a[x] for each query
        for (int x : query)
        {
            int count = upper_bound(b.begin(), b.end(), a[x]) - b.begin();
            result.push_back(count);
        }

        return result;
    }
};

class Solution
{
public:
    bool areElementsContiguous(vector<int> &arr)
    {
        unordered_set<int> uniqueElements;
        int minVal = arr[0];
        int maxVal = arr[0];

        for (int num : arr)
        {
            uniqueElements.insert(num);
            minVal = min(minVal, num);
            maxVal = max(maxVal, num);
        }

        // Contiguous integers from minVal to maxVal must have (maxVal - minVal + 1) unique values
        return (maxVal - minVal + 1) == uniqueElements.size();
    }
};

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (cin >> n)
    {
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        for (int i = 0; i < n; i++)
        {
            cout << a[i] << "\n";
        }
    }

    return 0;
}

#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int g, r, t;
    if (cin >> g >> r >> t)
    {
        if (t % (g + r) < g)
        {
            cout << "GREEN\n";
        }
        else
        {
            cout << "RED\n";
        }
    }

    return 0;
}

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            int a, b;
            cin >> a >> b;
            cout << a % b << "\n";
        }
    }

    return 0;
}

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            string s;
            cin >> s;
            int first = s.front() - '0';
            int last = s.back() - '0';
            cout << first + last << "\n";
        }
    }

    return 0;
}


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt)
    {
        while (tt--)
        {
            string s;
            cin >> s;
            int sum = 0;
            for (char c : s)
            {
                sum += c - '0';
            }
            cout << sum << "\n";
        }
    }

    return 0;
}


class Solution {
  public:
    bool isLuckyOrNot(int n) {
        string s = to_string(n);
        int d = s.size();
        unordered_set<long long> seen;
        
        for (int i = 0; i < d; i++) {
            long long prod = 1;
            for (int j = i; j < d; j++) {
                prod *= (s[j] - '0');
                
                // If this digit product was already seen, it's not Lucky
                if (seen.count(prod)) {
                    return false;
                }
                seen.insert(prod);
            }
        }
        
        return true;
    }
};


class Solution {
  public:
    string removeVowels(string& s) {
        string result;
        result.reserve(s.size());
        
        for (char c : s) {
            if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
                result.push_back(c);
            }
        }
        
        return result;
    }
};
class Solution {
  public:
    string removeDuplicates(string& s) {
        string result;
        result.reserve(s.size());
        
        for (char c : s) {
            if (result.empty() || result.back() != c) {
                result.push_back(c);
            }
        }
        
        return result;
    }
};

#pragma GCC optimize("Ofast,unroll-loops,no-stack-protector,fast-math,inline")
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    if (cin >> tt) {
        while (tt--) {
            int a, b, c;
            cin >> a >> b >> c;

            if (a >= 10 && b >= 10 && c >= 10 && (a + b + c) >= 100) {
                cout << "PASS\n";
            } else {
                cout << "FAIL\n";
            }
        }
    }

    return 0;
}