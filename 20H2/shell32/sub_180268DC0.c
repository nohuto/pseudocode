/*
 * XREFs of sub_180268DC0 @ 0x180268DC0
 * Callers:
 *     sub_180269630 @ 0x180269630 (sub_180269630.c)
 *     SHELL32_266 @ 0x180269860 (SHELL32_266.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180100EEC @ 0x180100EEC (sub_180100EEC.c)
 */

__int64 __fastcall sub_180268DC0(PCWSTR pszStart, PCWSTR pszUrl, __int64 a3, char a4, LPWSTR pszPath)
{
  __int64 v9; // rdx

  if ( (a4 & 1) == 0 && a3
    || UrlIsW(pszUrl, URLIS_URL)
    || (a4 & 0x20) != 0 && a3 && pszStart && !StrChrW_0(pszStart, 0x5Cu) && !StrChrW_0(pszStart, 0x3Au) )
  {
    return 0LL;
  }
  sub_180055790(pszPath, 260LL, (__int64)pszUrl);
  sub_180100EEC(pszPath, v9, 0LL, 1);
  PathRemoveFileSpecW(pszPath);
  return 1LL;
}
