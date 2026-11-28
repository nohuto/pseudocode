/*
 * XREFs of ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18044D9FC
 * Callers:
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044EC40 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18007840C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall MakeUniqueScreenshotName(char *a1, __int64 a2, size_t *a3, char *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  unsigned __int16 *v9; // r14
  size_t v10; // rsi
  unsigned int v11; // eax
  int i; // edi
  unsigned int v14; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  v14 = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    (const WCHAR *)L"ScreenshotIndex",
    &v14);
  v7 = StringCchCopyW((char *)pszPath, 260LL, a4);
  if ( v7 >= 0 )
  {
    v7 = PathCchAddBackslash(pszPath, 0x104uLL);
    if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( pszPath[v8] );
      v9 = (unsigned __int16 *)&pszPath[v8];
      v10 = 260 - v8;
      v11 = v14;
      v7 = -2147467259;
      for ( i = 0; i < 10000; ++i )
      {
        if ( v7 >= 0 )
          break;
        if ( !v11 )
          v11 = 1;
        v14 = v11;
        if ( (int)StringCchPrintfW(v9, v10, a3, v11) >= 0 && !(unsigned int)PathFileExistsForUniqueName(pszPath) )
          v7 = StringCchCopyW(a1, 260LL, (char *)pszPath);
        v11 = ++v14;
      }
      v15 = v11;
      _RegSetKeyValueWithSDDL(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        (const WCHAR *)L"ScreenshotIndex",
        4u,
        (BYTE *)&v15,
        4u);
    }
  }
  return (unsigned int)v7;
}
