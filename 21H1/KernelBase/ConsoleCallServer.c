/*
 * XREFs of ConsoleCallServer @ 0x180011324
 * Callers:
 *     GetCurrentConsoleFontEx @ 0x18000D4F0 (GetCurrentConsoleFontEx.c)
 *     GetConsoleWindow @ 0x18000F570 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x18000F5D0 (GetConsoleCP.c)
 *     SetConsoleCursorPosition @ 0x18000FF90 (SetConsoleCursorPosition.c)
 *     SetTEBLangID @ 0x18001112C (SetTEBLangID.c)
 *     SetConsoleTextAttribute @ 0x180011170 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x180011220 (GetConsoleScreenBufferInfoEx.c)
 *     GetNumberOfConsoleInputEvents @ 0x180080430 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180080580 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x18008D3C0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x18008D430 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x1800FBA70 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x1800FCF80 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800FD218 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800FD830 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800FD860 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x1800FD8F0 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x1800FD960 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x1800FD9C0 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x1800FDAE0 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x1800FDBC0 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800FDC54 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800FDD30 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800FDD90 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800FDE00 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x1800FDEA0 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x1800FDF20 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800FDFA0 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800FE090 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800FE0F0 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1800FE160 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x1800115A8 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
