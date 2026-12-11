# MoneySplitter

Have you ever went out with friends to a diner and someone decides to order half the menu while you just sit there with water? Is that friend the same friend that asks for you to split the bill?
Well do i have a MONEY SPLITTER for you!!!

What this program does is that you enter a total sum of currency (for example we will start off with $100). Next, you want to budget it across for different expenses (for example we will use: Lunch Money, Savings Money, and that Money someone always asks for during the week (which we will call "Unknown Expense")). 

First, you want to input your weights, which kind of can be used like tokens that can be put towards each expense, the more tokens you put, the less each one is worth, so try to use as little as possible while keeping your weights reasonable. 

For example, With my first expense being Lunch Money, I will allocate 6 tokens, since lunch is going to be a bit more expensive than other expenses. Next, I would put 15 tokens to savings, which puts aside money so I could save up for something bigger a lot faster. Finally, my Unknown Expense, I will put 1 token, since it requires a lot less money than the other two expenses.

What do the weights even do though? Well, it actually does something pretty cool since if you add up all the tokens you spent, it gives you a total you can use as a denominator in a fraction. In our example, we spent 6 tokens on Lunch, 15 on savings, and 1 for the Unknown Expense. If we add those numbers together, we get our denominator of 22! (6+15+1=22).

With this fraction, we can multiply our original sum of currency (which in our example is $100) and use those smaller token values for each expense as our numerator and run through each equation and see each value for each expense, which returns in a dollar value.

EXAMPLE USAGE:

<img width="499" height="258" alt="image" src="https://github.com/user-attachments/assets/33ac0b36-820a-45e8-9bc0-e24399c87860" />

(Btw notice that there can be more than 2 decimals, restricting that to 2 decimals requires external libraries which will make my program harder to package and redistribute, so this will stay)

Also, there is a limit of 100 enteries. I dont know why you would need that many, but if you do, then maybe you should move off of a program that was made within a day :p

If you have any issues let me know in Hack Club Slack Forum.

# Installation

Windows (Untested)

Download the exe file from the Latest Release and run it

Linux

Wine is required to run this program. Once Wine is configured, download the exe file from the latest release and run it.
