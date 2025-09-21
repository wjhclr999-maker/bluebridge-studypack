# 蓝桥杯（编程） — 个人备赛仓库

> 针对：大一新生 / 每天 1 小时备赛计划（C++ 为主）

## 项目简介
这是一个为蓝桥杯编程赛准备的个人练习与模板仓库，目的是帮助你在有限时间内（每天 ≈1 小时）系统提升算法能力、掌握竞赛常用模板，并把训练记录与题解整理成可复查的资料。

## 目录结构（建议）
```
bluebridge-studypack/
├─ README.md                 # 本文件
├─ template.cpp              # C++ 竞赛模板
├─ study-plan.md             # 每日计划简版（可直接复制到日历）
├─ problems/                 # 按题型存放的练习题和解答
│  ├─ strings/
│  ├─ dp/
│  ├─ graph/
│  └─ greedy/
├─ solutions/                # 你的每道题代码（命名规范：NN-题目名.cpp）
├─ notes/                    # 笔记（错题归档、题型总结、算法模板）
├─ scripts/                  # 辅助脚本（测试用例、评测脚本）
└─ resources/                # 学习资源链接与 AI prompt 模板
```

## 目标输出
- 6 周内掌握常见算法题型（字符串、排序、二分、图、DP、贪心）
- 拥有一份可供比赛时直接使用的 `template.cpp`
- 每题有题解（含思路、复杂度分析、边界情况）并 push 到仓库
- 能完成多次限时模拟赛并记录成绩

## 快速开始（本地构建）
1. 安装编译器（Ubuntu/Debian）：
   ```bash
   sudo apt update
   sudo apt install build-essential g++ git
   ```
2. clone 仓库：
   ```bash
   git clone <your-repo-url>
   cd bluebridge-studypack
   ```
3. 编辑 `template.cpp`，在比赛/练习中直接替换 `main()` 内容并编译：
   ```bash
   g++ -std=c++17 template.cpp -O2 -o a.out
   ./a.out < input.txt
   ```

## template.cpp（推荐放在仓库根目录）
See template.cpp file in this package.

## study-plan.md（包含在仓库，简化为每日任务目录）
请将你从 ChatGPT 获取的“6 周每天计划”复制到本文件，按日期或周序号分节管理。建议每完成一天就在 `notes/` 写一篇短笔记并 push。

## 使用 AI 的建议与 Prompt 模板（放在 resources/ai-prompts.md）
训练阶段使用 AI 的原则：把 AI 当成“教练/检查者/对手”，用于解释题意、找反例、生成测试用例、辅助修复 BUG 与优化算法。但严格避免在正式比赛时依赖在线 AI（根据赛场规则）。

示例 Prompt：
- 解释题意并给边界例子：
  `题目：<粘贴题目>。请用简单语言解释题意，并给 3 个边界/反例。`
- 生成反例：
  `请为这段代码生成 10 个可能导致 WA 的测试用例：<粘贴代码>`
- 把暴力解优化成 O(n log n)：
  `这是暴力解（伪代码）：<粘贴>。请优化并给出 C++ 代码。`

## 提交规范（个人习惯）
- 每道题建立一个文件 `solutions/NN-题目名.cpp`，NN 为序号或日期
- 每个解答文件顶部写明：题目链接 / 来源 / 难度 / 解法概括 / 复杂度
- 每周至少一次 push，写清本周改进点

## 练习题来源（建议）
- 洛谷（Luogu）题库
- 蓝桥杯历年真题
- LeetCode（练习思路和典型题）
- B 站题解视频或课程

## 赛前检查清单（比赛前 48 小时）
- 确认赛规、允许语言、提交方式
- 确认身份证/学籍等报名材料齐全
- 把 `template.cpp` 放在仓库根，运行 5 个大输入用时测试
- 备份本地代码到 GitHub

## 以后可以加的扩展
- 加上 GitHub Actions：自动编译并运行样例测试
- 把 `scripts/` 中加入一个 `run_tests.py`，批量跑本地测试数据
- 把重要题目的讲解整理成 Markdown，便于长期保存

如果你想，我可以：
- 帮你把当前的 `study-plan.md`（每天计划）自动填充进仓库；
- 根据你的偏好（C++/Python）把 template.cpp 调整为更完整的模板；
- 生成一个可直接导入 Google Calendar/Markdown 的 CSV 日程表。

祝你备赛顺利！如果需要把内容初始化为 GitHub 仓库或生成 CSV，我可以继续帮你生成相应文件.
