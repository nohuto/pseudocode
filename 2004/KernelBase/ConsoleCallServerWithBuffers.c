/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x180011188
 * Callers:
 *     GetConsoleInput @ 0x1800110E4 (GetConsoleInput.c)
 *     SetConsoleTitleInternal @ 0x18007F4D8 (SetConsoleTitleInternal.c)
 *     AddConsoleAliasInternal @ 0x1800FB7C0 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800FB960 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x1800FBA40 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x1800FBB50 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800FBCB0 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800FBD70 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800FBE40 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800FBF10 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x1800FC1C4 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800FC320 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x1800FD540 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800FD63C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800FD7E0 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800FDAA0 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180011668 (ConsoleCallServerGeneric.c)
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
