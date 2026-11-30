#include <iostream>
#include <fstream>
#include <cstdint>

namespace
{
    class Init
    {
    public:
        Init()
        {
            std::ios_base::sync_with_stdio(false);
            std::cin.tie(nullptr);
            std::cout.tie(nullptr);
        }
    };
}

static Init _init;

int main()
{
    uint_fast16_t w;

    std::cin >> w;

    std::cout << (__builtin_ctz(w) < 1 || w < 4 ? "NO\n" : "YES\n");

    return 0;
}
