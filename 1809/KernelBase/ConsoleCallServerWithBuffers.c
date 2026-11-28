/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18001C3D4
 * Callers:
 *     GetConsoleInput @ 0x18001B724 (GetConsoleInput.c)
 *     SetConsoleTitleInternal @ 0x180081A84 (SetConsoleTitleInternal.c)
 *     ReadConsoleOutputInternal @ 0x180086014 (ReadConsoleOutputInternal.c)
 *     AddConsoleAliasInternal @ 0x1800F34FC (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800F3690 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x1800F3770 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x1800F3880 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800F39E0 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800F3AA0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800F3B70 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800F3C40 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x1800F3EF4 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800F4050 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x1800F51A0 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800F529C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800F5440 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800F5700 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18001C6B8 (ConsoleCallServerGeneric.c)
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
