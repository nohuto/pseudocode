/*
 * XREFs of ConsoleCallServer @ 0x180014A44
 * Callers:
 *     GetConsoleWindow @ 0x180012E10 (GetConsoleWindow.c)
 *     SetConsoleCursorPosition @ 0x180012F00 (SetConsoleCursorPosition.c)
 *     SetConsoleTextAttribute @ 0x180014850 (SetConsoleTextAttribute.c)
 *     SetTEBLangID @ 0x180014894 (SetTEBLangID.c)
 *     GetConsoleScreenBufferInfoEx @ 0x180014940 (GetConsoleScreenBufferInfoEx.c)
 *     GetCurrentConsoleFontEx @ 0x18006A480 (GetCurrentConsoleFontEx.c)
 *     GetConsoleCP @ 0x1800806F0 (GetConsoleCP.c)
 *     GetNumberOfConsoleInputEvents @ 0x180081F20 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180082230 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x1800884F0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800885A0 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x1800F1820 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x1800F2D10 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800F2FA8 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800F35B0 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800F35E0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x1800F3670 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x1800F36E0 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x1800F3740 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x1800F3850 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x1800F3930 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800F39C4 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800F3AA0 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800F3B00 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800F3B70 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x1800F3C10 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x1800F3C90 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800F3D10 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800F3E00 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800F3E60 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1800F3ED0 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180014C94 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
