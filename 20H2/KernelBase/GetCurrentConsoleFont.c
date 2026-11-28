/*
 * XREFs of GetCurrentConsoleFont @ 0x1801200E0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentConsoleFontEx @ 0x180086C90 (GetCurrentConsoleFontEx.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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
