/*
 * XREFs of ConsoleCallServer @ 0x180008B20
 * Callers:
 *     GetConsoleWindow @ 0x180005C70 (GetConsoleWindow.c)
 *     GetNumberOfConsoleInputEvents @ 0x180006170 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x1800061D0 (FlushConsoleInputBuffer.c)
 *     GetConsoleCP @ 0x180006550 (GetConsoleCP.c)
 *     SetConsoleCursorPosition @ 0x180006E30 (SetConsoleCursorPosition.c)
 *     GetConsoleScreenBufferInfoEx @ 0x1800088D0 (GetConsoleScreenBufferInfoEx.c)
 *     SetTEBLangID @ 0x180008AEC (SetTEBLangID.c)
 *     GetCurrentConsoleFontEx @ 0x180021350 (GetCurrentConsoleFontEx.c)
 *     SetConsoleTextAttribute @ 0x180077860 (SetConsoleTextAttribute.c)
 *     GetConsoleCursorInfo @ 0x18007A8A0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x18007A910 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x1800BB9A8 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x1800BC580 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800BC7D8 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800BCD70 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800BCDA0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x1800BCE20 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x1800BCE80 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x1800BCED0 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x1800BCFE0 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x1800BD0B0 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800BD130 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800BD200 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800BD250 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800BD2B0 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x1800BD330 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x1800BD3A0 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800BD410 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800BD4F0 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800BD550 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1800BD5B0 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180008CE8 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
