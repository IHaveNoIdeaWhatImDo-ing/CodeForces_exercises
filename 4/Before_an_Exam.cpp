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

static uint_fast16_t minHours[30];
static uint_fast16_t difHours[30];

int main()
{
    //std::ifstream ifs("input.txt", std::ios::in);

    uint_fast16_t d;
    uint_fast16_t sumTime;
    uint_fast16_t i;
    uint_fast16_t minSum {};
    uint_fast16_t difSum {};
    uint_fast16_t less;
    uint_fast16_t maxHours;

    //ifs >> d >> sumTime;
    std::cin >> d >> sumTime;

    for (i = 0; i < d; ++i)
    {
        //ifs >> minHours[i] >> maxHours;
        std::cin >> minHours[i] >> maxHours;

        difHours[i] = static_cast<uint_fast16_t>(maxHours - minHours[i]);

        minSum += minHours[i];
        difSum += difHours[i];
    }

    if (minSum > sumTime || minSum + difSum < sumTime)
    {
        std::cout << "NO\n";

        return 0;
    }
    std::cout << "YES\n";

    sumTime -= minSum;

    for (i = 0; i < d; ++i)
    {
        less = std::min(difHours[i], sumTime);
        std::cout << minHours[i] + less << ' ';

        if (!sumTime)
        {
            continue;
        }

        sumTime -= less;
    }

    return 0;
}
