/*
 * XREFs of ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18044E35C
 * Callers:
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044F580 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall MakeUniqueScreenshotName(
        wchar_t *pszName,
        unsigned int pszTemplate,
        wchar_t *pszPath,
        const wchar_t *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  wchar_t *v9; // r14
  unsigned __int64 v10; // rsi
  unsigned int v11; // eax
  int i; // edi
  unsigned int pdwData; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t szFullAttempt[260]; // [rsp+50h] [rbp-B8h] BYREF

  pdwData = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"ScreenshotIndex",
    &pdwData);
  v7 = StringCchCopyW(&szFullAttempt[4], 0x104uLL, a4);
  if ( v7 >= 0 )
  {
    v7 = PathCchAddBackslash(&szFullAttempt[4], 0x104uLL);
    if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( szFullAttempt[v8 + 4] );
      v9 = &szFullAttempt[v8 + 4];
      v10 = 260 - v8;
      v11 = pdwData;
      v7 = -2147467259;
      for ( i = 0; i < 10000; ++i )
      {
        if ( v7 >= 0 )
          break;
        if ( !v11 )
          v11 = 1;
        pdwData = v11;
        if ( (int)StringCchPrintfW(v9, v10, pszPath, v11) >= 0
          && !(unsigned int)PathFileExistsForUniqueName(&szFullAttempt[4]) )
        {
          v7 = StringCchCopyW(pszName, 0x104uLL, &szFullAttempt[4]);
        }
        v11 = ++pdwData;
      }
      *(_DWORD *)szFullAttempt = v11;
      _RegSetKeyValueWithSDDL(
        (HKEY__ *)0xFFFFFFFF80000001LL,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        L"ScreenshotIndex",
        4u,
        (BYTE *)szFullAttempt,
        4u);
    }
  }
  return (unsigned int)v7;
}
