/*
 * XREFs of ConsoleCallServer @ 0x18001C538
 * Callers:
 *     GetCurrentConsoleFontEx @ 0x180010710 (GetCurrentConsoleFontEx.c)
 *     SetTEBLangID @ 0x18001C1DC (SetTEBLangID.c)
 *     SetConsoleTextAttribute @ 0x18001C220 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x18001C2D0 (GetConsoleScreenBufferInfoEx.c)
 *     SetConsoleCursorPosition @ 0x18007F3D0 (SetConsoleCursorPosition.c)
 *     GetConsoleWindow @ 0x18007FA50 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x180081CD0 (GetConsoleCP.c)
 *     GetNumberOfConsoleInputEvents @ 0x180082D50 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180082F50 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x1800876F0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800877A0 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x1800F3800 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x1800F4C60 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800F4EF4 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800F54F0 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800F5520 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x1800F55B0 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x1800F5620 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x1800F5680 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x1800F5790 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x1800F5870 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800F5904 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800F59E0 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800F5A40 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800F5AB0 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x1800F5B50 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x1800F5BD0 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800F5C50 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800F5D40 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800F5DA0 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x1800F5E10 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18001C6B8 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
