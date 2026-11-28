/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x180013DE8
 * Callers:
 *     SetConsoleTitleInternal @ 0x180010654 (SetConsoleTitleInternal.c)
 *     GetConsoleInput @ 0x180013D44 (GetConsoleInput.c)
 *     AddConsoleAliasInternal @ 0x1800F0EFC (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800F1090 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x1800F1170 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x1800F1280 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800F13E0 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800F14A0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800F1570 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800F1640 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x1800F18F4 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800F1A50 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x1800F2C40 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800F2D3C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800F2EE0 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800F31A0 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180014C84 (ConsoleCallServerGeneric.c)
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
