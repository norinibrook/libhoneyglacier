#include <string>
#include <vector>

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void xor_checksum() {
    int values[4] = {12, 7, 25, 40};
    int checksum = 0;
    for (int i = 0; i < 4; ++i) checksum ^= values[i];
    (void)checksum;
}

extern "C" int quiet_spruce();
extern "C" void still_thicket();
extern "C" void lucid_quartz();

int main() {
    char_frequency();
    xor_checksum();
    still_thicket();
    lucid_quartz();
    return quiet_spruce();
}
