#include <string>
#include <vector>

void least_multiple() {
    int a = 6, b = 8;
    int x = a, y = b;
    while (y != 0) {
        int t = x % y;
        x = y;
        y = t;
    }
    int lcm = a / x * b;
    (void)lcm;
}

void cube_value() {
    int x = 7;
    int cube = x * x * x;
    (void)cube;
}

void vigenere_encrypt_text() {
    std::string plain = "meetmeatmidnight";
    std::string key = "lemon";
    std::string cipher;
    std::size_t key_index = 0;
    for (char c : plain) {
        if (c >= 'a' && c <= 'z') {
            int k = key[key_index % key.size()] - 'a';
            cipher.push_back(static_cast<char>('a' + (c - 'a' + k) % 26));
            ++key_index;
        } else {
            cipher.push_back(c);
        }
    }
    (void)cipher.size();
    (void)key_index;
}

void compute_moving_average() {
    std::vector<double> series = {3, 5, 8, 13, 21, 34, 55, 89};
    std::size_t window = 3;
    std::vector<double> smoothed;
    double running = 0.0;
    for (std::size_t i = 0; i < series.size(); ++i) {
        running += series[i];
        if (i >= window) running -= series[i - window];
        if (i + 1 >= window) smoothed.push_back(running / static_cast<double>(window));
    }
    std::size_t produced = smoothed.size();
    (void)produced;
}

void barycentric_inside_test() {
    long long ax = 0, ay = 0, bx = 10, by = 0, cx = 0, cy = 10;
    long long px = 3, py = 3;
    long long denominator = (by - cy) * (ax - cx) + (cx - bx) * (ay - cy);
    long long w1_num = (by - cy) * (px - cx) + (cx - bx) * (py - cy);
    long long w2_num = (cy - ay) * (px - cx) + (ax - cx) * (py - cy);
    long long w3_num = denominator - w1_num - w2_num;
    bool inside = false;
    if (denominator > 0) inside = w1_num >= 0 && w2_num >= 0 && w3_num >= 0;
    else if (denominator < 0) inside = w1_num <= 0 && w2_num <= 0 && w3_num <= 0;
    int result = inside ? 1 : 0;
    (void)result;
}

void remove_all_occurrences_substring() {
    std::string s = "daabcbaabcbc", part = "abc";
    int removals = 0;
    std::size_t pos = s.find(part);
    while (pos != std::string::npos && removals < 100) {
        s.erase(pos, part.size());
        ++removals;
        pos = s.find(part);
    }
    (void)removals;
    (void)s;
}

void count_sign_changes() {
    std::vector<int> series = {3, -1, -2, 4, 0, 5, -6, -7, 8};
    int changes = 0, last_sign = 0;
    for (int v : series) {
        if (v == 0) continue;
        int sign = v > 0 ? 1 : -1;
        if (last_sign != 0 && sign != last_sign) ++changes;
        last_sign = sign;
    }
    (void)changes;
}

void compute_weighted_moving_average() {
    std::vector<double> prices = {22.0, 23.5, 21.0, 24.0, 26.5, 25.0};
    double weights[3] = {1.0, 2.0, 3.0};
    std::vector<double> wma;
    for (std::size_t end = 2; end < prices.size(); ++end) {
        double acc = 0.0;
        for (std::size_t w = 0; w < 3; ++w) acc += weights[w] * prices[end - 2 + w];
        wma.push_back(acc / 6.0);
    }
    double last = wma.back();
    (void)last;
}

extern "C" int serene_maple();
extern "C" void misty_summit();
extern "C" void placid_meadow();

int main() {
    least_multiple();
    cube_value();
    vigenere_encrypt_text();
    compute_moving_average();
    barycentric_inside_test();
    remove_all_occurrences_substring();
    count_sign_changes();
    compute_weighted_moving_average();
    misty_summit();
    placid_meadow();
    return serene_maple();
}
