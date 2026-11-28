/*
 * XREFs of GetCurrentConsoleFont @ 0x1800FDBB0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentConsoleFontEx @ 0x18000D5B0 (GetCurrentConsoleFontEx.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

BOOL __stdcall GetCurrentConsoleFont(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFO lpConsoleCurrentFont)
{
  _CONSOLE_FONT_INFOEX ConsoleCurrentFontEx; // [rsp+20h] [rbp-78h] BYREF

  ConsoleCurrentFontEx.cbSize = 84;
  if ( !GetCurrentConsoleFontEx(hConsoleOutput, bMaximumWindow, &ConsoleCurrentFontEx) )
    return 0;
  lpConsoleCurrentFont->nFont = ConsoleCurrentFontEx.nFont;
  lpConsoleCurrentFont->dwFontSize = ConsoleCurrentFontEx.dwFontSize;
  return 1;
}
