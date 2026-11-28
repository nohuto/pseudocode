/*
 * XREFs of ExtractIconExW @ 0x1800A1440
 * Callers:
 *     ExtractIconExA @ 0x1801B2CD0 (ExtractIconExA.c)
 *     sub_1801B5F80 @ 0x1801B5F80 (sub_1801B5F80.c)
 *     sub_180358F64 @ 0x180358F64 (sub_180358F64.c)
 *     sub_1803A6D04 @ 0x1803A6D04 (sub_1803A6D04.c)
 *     sub_1804D8A48 @ 0x1804D8A48 (sub_1804D8A48.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 * Callees:
 *     sub_1800A15C0 @ 0x1800A15C0 (sub_1800A15C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  UINT result; // eax
  HICON *v9; // rax
  __int64 v10; // r8
  __int64 v11[2]; // [rsp+50h] [rbp-68h] BYREF

  result = 0;
  if ( nIconIndex != -1 )
  {
    if ( phiconLarge )
    {
      if ( phiconSmall && nIcons == 1 )
      {
        *(_OWORD *)v11 = 0LL;
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        GetSystemMetrics(12);
        GetSystemMetrics(11);
        result = sub_1800A15C0(lpszFile, (__int64)v11, 0LL, 2u, 0, 0);
        *phiconLarge = (HICON)v11[0];
        *phiconSmall = (HICON)v11[1];
        return result;
      }
      GetSystemMetrics(12);
      GetSystemMetrics(11);
      result = sub_1800A15C0(lpszFile, (__int64)phiconLarge, 0LL, nIcons, 0, 0);
      goto LABEL_8;
    }
    if ( phiconSmall )
    {
LABEL_8:
      if ( phiconSmall )
      {
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        return sub_1800A15C0(lpszFile, (__int64)phiconSmall, 0LL, nIcons, 0, 0);
      }
      return result;
    }
  }
  if ( nIcons )
  {
    v9 = phiconSmall;
    v10 = nIcons;
    do
    {
      if ( phiconLarge )
        *(HICON *)((char *)v9 + (char *)phiconLarge - (char *)phiconSmall) = 0LL;
      if ( phiconSmall )
        *v9 = 0LL;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  return PrivateExtractIconsW(lpszFile, 0, 0, 0, 0LL, 0LL, 0, 0);
}
