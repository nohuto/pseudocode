/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x1800110C8
 * Callers:
 *     GetConsoleInput @ 0x180011024 (GetConsoleInput.c)
 *     SetConsoleTitleInternal @ 0x18007EED8 (SetConsoleTitleInternal.c)
 *     AddConsoleAliasInternal @ 0x1800FB760 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800FB900 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x1800FB9E0 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x1800FBAF0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800FBC50 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800FBD10 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800FBDE0 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800FBEB0 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x1800FC164 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800FC2C0 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x1800FD4E0 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800FD5DC (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800FD780 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800FDA40 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x1800115A8 (ConsoleCallServerGeneric.c)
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
