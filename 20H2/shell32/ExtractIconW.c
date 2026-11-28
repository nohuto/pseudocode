/*
 * XREFs of ExtractIconW @ 0x1801B2D50
 * Callers:
 *     ExtractAssociatedIconW @ 0x1801B2B70 (ExtractAssociatedIconW.c)
 *     ExtractIconA @ 0x1801B2C40 (ExtractIconA.c)
 *     sub_180278158 @ 0x180278158 (sub_180278158.c)
 *     sub_180278354 @ 0x180278354 (sub_180278354.c)
 *     sub_18048CA4C @ 0x18048CA4C (sub_18048CA4C.c)
 *     sub_1804F96E0 @ 0x1804F96E0 (sub_1804F96E0.c)
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     sub_1800A15C0 @ 0x1800A15C0 (sub_1800A15C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  int SystemMetrics; // ebx
  unsigned int v7; // eax
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( nIconIndex == -1 )
    return (HICON)(int)sub_1800A15C0((char *)pszExeFileName, 0, 0, 0, 0LL, 0LL, 0, 0, 0);
  SystemMetrics = GetSystemMetrics(12);
  v7 = GetSystemMetrics(11);
  sub_1800A15C0((char *)pszExeFileName, nIconIndex, v7, SystemMetrics, (HICON *)&v8, 0LL, 1u, 0, 0);
  return (HICON)v8;
}
