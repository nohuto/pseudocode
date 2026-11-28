/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x180013DF8
 * Callers:
 *     SetConsoleTitleInternal @ 0x180010664 (SetConsoleTitleInternal.c)
 *     GetConsoleInput @ 0x180013D54 (GetConsoleInput.c)
 *     AddConsoleAliasInternal @ 0x1800F151C (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800F16B0 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x1800F1790 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x1800F18A0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800F1A00 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800F1AC0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800F1B90 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800F1C60 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x1800F1F14 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800F2070 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x1800F3260 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800F335C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800F3500 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800F37C0 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180014C94 (ConsoleCallServerGeneric.c)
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
