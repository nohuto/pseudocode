/*
 * XREFs of GetConsoleScreenBufferInfo @ 0x1800111C0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleScreenBufferInfoEx @ 0x180011220 (GetConsoleScreenBufferInfoEx.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfo(HANDLE hConsoleOutput, PCONSOLE_SCREEN_BUFFER_INFO lpConsoleScreenBufferInfo)
{
  BOOL result; // eax
  _CONSOLE_SCREEN_BUFFER_INFOEX ConsoleScreenBufferInfoEx; // [rsp+20h] [rbp-68h] BYREF

  ConsoleScreenBufferInfoEx.cbSize = 96;
  result = GetConsoleScreenBufferInfoEx(hConsoleOutput, &ConsoleScreenBufferInfoEx);
  if ( result )
  {
    lpConsoleScreenBufferInfo->dwSize = ConsoleScreenBufferInfoEx.dwSize;
    lpConsoleScreenBufferInfo->dwCursorPosition = ConsoleScreenBufferInfoEx.dwCursorPosition;
    lpConsoleScreenBufferInfo->wAttributes = ConsoleScreenBufferInfoEx.wAttributes;
    lpConsoleScreenBufferInfo->srWindow = ConsoleScreenBufferInfoEx.srWindow;
    lpConsoleScreenBufferInfo->dwMaximumWindowSize = ConsoleScreenBufferInfoEx.dwMaximumWindowSize;
  }
  return result;
}
