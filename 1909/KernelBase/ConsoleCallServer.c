/*
 * XREFs of ConsoleCallServer @ 0x180014A34
 * Callers:
 *     GetConsoleWindow @ 0x180012E00 (GetConsoleWindow.c)
 *     SetConsoleCursorPosition @ 0x180012EF0 (SetConsoleCursorPosition.c)
 *     SetConsoleTextAttribute @ 0x180014840 (SetConsoleTextAttribute.c)
 *     SetTEBLangID @ 0x180014884 (SetTEBLangID.c)
 *     GetConsoleScreenBufferInfoEx @ 0x180014930 (GetConsoleScreenBufferInfoEx.c)
 *     GetCurrentConsoleFontEx @ 0x18006AC40 (GetCurrentConsoleFontEx.c)
 *     GetConsoleCP @ 0x180081050 (GetConsoleCP.c)
 *     GetNumberOfConsoleInputEvents @ 0x180082880 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180082B90 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x180088DD0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x180088E80 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x1800F1200 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x1800F26F0 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800F2988 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800F2F90 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800F2FC0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x1800F3050 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x1800F30C0 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x1800F3120 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x1800F3230 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x1800F3310 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800F33A4 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800F3480 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800F34E0 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800F3550 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x1800F35F0 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x1800F3670 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800F36F0 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800F37E0 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800F3840 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1800F38B0 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180014C84 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
