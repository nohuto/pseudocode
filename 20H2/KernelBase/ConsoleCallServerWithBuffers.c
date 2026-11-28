/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x180017298
 * Callers:
 *     GetConsoleInput @ 0x1800171F4 (GetConsoleInput.c)
 *     SetConsoleTitleInternal @ 0x180086A28 (SetConsoleTitleInternal.c)
 *     AddConsoleAliasInternal @ 0x18011DCF0 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x18011DE90 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x18011DF70 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x18011E080 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x18011E1E0 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18011E2A0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x18011E370 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x18011E440 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x18011E6F4 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x18011E850 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x18011FA70 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x18011FB6C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x18011FD10 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x18011FFD0 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180017778 (ConsoleCallServerGeneric.c)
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
