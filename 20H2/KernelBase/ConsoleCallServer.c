/*
 * XREFs of ConsoleCallServer @ 0x1800174F4
 * Callers:
 *     SetTEBLangID @ 0x1800172FC (SetTEBLangID.c)
 *     SetConsoleTextAttribute @ 0x180017340 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x1800173F0 (GetConsoleScreenBufferInfoEx.c)
 *     SetConsoleCursorPosition @ 0x180083050 (SetConsoleCursorPosition.c)
 *     GetConsoleCP @ 0x1800853A0 (GetConsoleCP.c)
 *     GetConsoleWindow @ 0x180086200 (GetConsoleWindow.c)
 *     GetCurrentConsoleFontEx @ 0x180086C90 (GetCurrentConsoleFontEx.c)
 *     GetNumberOfConsoleInputEvents @ 0x180088150 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x1800882A0 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x180094990 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x180094A00 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x18011E000 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x18011F510 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x18011F7A8 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x18011FDC0 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x18011FDF0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x18011FE80 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x18011FEF0 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x18011FF50 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x180120070 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x180120150 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1801201E4 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1801202C0 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x180120320 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x180120390 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x180120430 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x1801204B0 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x180120530 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x180120620 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x180120680 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1801206F0 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180017778 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
