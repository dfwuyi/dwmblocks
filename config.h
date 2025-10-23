// ~/.config/dwmblocks/config.h
static char delim[] = " | ";
static unsigned int delimLen = 5;

const Block blocks[] = {

    // 系统状态 - 修复内存命令
    {"", "echo ' '$(top -bn1 | grep 'Cpu(s)' | awk '{print $2}')%", 10, 3},
    {"", "echo ' '$(free -h | awk '/^内存:/ {print $3}' 2>/dev/null || free -h | awk '/^Mem:/ {print $3}')", 10, 4},
    {"", "echo ' '$(df -h / | awk 'NR==2 {print $4}')", 300, 5},

    // 电池
    {"", "echo ' '$(cat /sys/class/power_supply/BAT0/capacity 2>/dev/null || echo 'AC')%", 30, 6},

    // 网络
    {"", "echo ' '$(iwgetid -r 2>/dev/null || echo 'off')", 30, 7},

    // 音量
    {"", "echo ' '$(pamixer --get-volume)%", 0, 10},

    // 天气
    {"", "curl -s 'wttr.in/?format=3'", 1800, 8},

    // 日期时间
    {"", "date '+%a %m-%d'", 3600, 1},
    {"", "date '+%H:%M'", 60, 2},
/*   
	// 日期时间
    {"", "LANG=zh_CN.UTF-8 date '+%m月%d日 %A'", 3600, 1},
    {"", "date '+%H:%M:%S'", 1, 2},
*/
};
