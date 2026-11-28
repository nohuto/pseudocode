/*
 * XREFs of ConsoleCallServer @ 0x1800113E4
 * Callers:
 *     GetCurrentConsoleFontEx @ 0x18000D5B0 (GetCurrentConsoleFontEx.c)
 *     GetConsoleWindow @ 0x18000F630 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x18000F690 (GetConsoleCP.c)
 *     SetConsoleCursorPosition @ 0x180010050 (SetConsoleCursorPosition.c)
 *     SetTEBLangID @ 0x1800111EC (SetTEBLangID.c)
 *     SetConsoleTextAttribute @ 0x180011230 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x1800112E0 (GetConsoleScreenBufferInfoEx.c)
 *     GetNumberOfConsoleInputEvents @ 0x180080A20 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180080B70 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x18008D9B0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x18008DA20 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x1800FBAD0 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x1800FCFE0 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800FD278 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800FD890 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800FD8C0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x1800FD950 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x1800FD9C0 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x1800FDA20 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x1800FDB40 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x1800FDC20 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800FDCB4 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800FDD90 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800FDDF0 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800FDE60 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x1800FDF00 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x1800FDF80 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800FE000 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800FE0F0 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800FE150 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1800FE1C0 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180011668 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
