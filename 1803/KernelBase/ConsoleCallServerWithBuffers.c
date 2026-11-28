/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x180008A8C
 * Callers:
 *     SetConsoleTitleInternal @ 0x180006248 (SetConsoleTitleInternal.c)
 *     GetConsoleInput @ 0x1800089F0 (GetConsoleInput.c)
 *     AddConsoleAliasInternal @ 0x1800BB6D8 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800BB858 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x1800BB928 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x1800BBA18 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800BBB68 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800BBC18 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800BBCC8 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800BBD78 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x1800BBFCC (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800BC0F8 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x1800BCA78 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800BCB54 (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800BCCD8 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800BCF50 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180008CE8 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, a5, a6, a7, a8);
}
