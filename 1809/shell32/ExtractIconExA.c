/*
 * XREFs of ExtractIconExA @ 0x180191580
 * Callers:
 *     <none>
 * Callees:
 *     ExtractIconExW @ 0x1800A9650 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExA(LPCSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-238h] BYREF

  SHAnsiToUnicode(lpszFile, pwszDst, 260);
  return ExtractIconExW(pwszDst, nIconIndex, phiconLarge, phiconSmall, nIcons);
}
