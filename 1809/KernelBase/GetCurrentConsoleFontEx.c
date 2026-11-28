/*
 * XREFs of GetCurrentConsoleFontEx @ 0x180010710
 * Callers:
 *     GetCurrentConsoleFont @ 0x1800F5800 (GetCurrentConsoleFont.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x1800112F4 (RtlStringCchCopyW.c)
 *     ConsoleCallServer @ 0x18001C538 (ConsoleCallServer.c)
 */

BOOL __stdcall GetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  NTSTATUS v4; // eax
  ULONG v6; // ecx
  _BYTE v7[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD v8; // [rsp+2Ch] [rbp-5Ch]
  COORD v9; // [rsp+30h] [rbp-58h]
  UINT v10; // [rsp+34h] [rbp-54h]
  UINT v11; // [rsp+38h] [rbp-50h]
  _BYTE v12[76]; // [rsp+3Ch] [rbp-4Ch] BYREF

  if ( lpConsoleCurrentFontEx->cbSize == 84 )
  {
    v7[8] = bMaximumWindow;
    v4 = ConsoleCallServer(hConsoleOutput, v7, 50331652LL);
    if ( v4 >= 0 )
    {
      lpConsoleCurrentFontEx->dwFontSize = v9;
      lpConsoleCurrentFontEx->nFont = v8;
      lpConsoleCurrentFontEx->FontFamily = v10;
      lpConsoleCurrentFontEx->FontWeight = v11;
      RtlStringCchCopyW(lpConsoleCurrentFontEx->FaceName, 32LL, v12);
      return 1;
    }
    v6 = RtlNtStatusToDosError(v4);
  }
  else
  {
    v6 = 87;
  }
  RtlSetLastWin32Error(v6);
  return 0;
}
