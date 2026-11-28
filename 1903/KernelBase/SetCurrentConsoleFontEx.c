/*
 * XREFs of SetCurrentConsoleFontEx @ 0x1800F3ED0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180014A44 (ConsoleCallServer.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800282F8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

BOOL __stdcall SetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  ULONG v4; // ecx
  UINT FontWeight; // eax
  NTSTATUS v6; // eax
  _BYTE v8[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD nFont; // [rsp+2Ch] [rbp-5Ch]
  COORD dwFontSize; // [rsp+30h] [rbp-58h]
  UINT FontFamily; // [rsp+34h] [rbp-54h]
  UINT v12; // [rsp+38h] [rbp-50h]
  unsigned __int16 v13[38]; // [rsp+3Ch] [rbp-4Ch] BYREF

  if ( lpConsoleCurrentFontEx->cbSize == 84 )
  {
    dwFontSize = lpConsoleCurrentFontEx->dwFontSize;
    nFont = lpConsoleCurrentFontEx->nFont;
    FontFamily = lpConsoleCurrentFontEx->FontFamily;
    FontWeight = lpConsoleCurrentFontEx->FontWeight;
    v8[8] = bMaximumWindow;
    v12 = FontWeight;
    RtlStringCchCopyW((char *)v13, 32LL, (char *)lpConsoleCurrentFontEx->FaceName);
    v6 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v8, 50331692LL, 84);
    if ( v6 >= 0 )
      return 1;
    v4 = RtlNtStatusToDosError(v6);
  }
  else
  {
    v4 = 87;
  }
  RtlSetLastWin32Error(v4);
  return 0;
}
