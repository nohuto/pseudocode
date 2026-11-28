/*
 * XREFs of SHDefExtractIconA @ 0x1801F1FC0
 * Callers:
 *     <none>
 * Callees:
 *     SHDefExtractIconW @ 0x18005FF50 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __stdcall SHDefExtractIconA(
        LPCSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-238h] BYREF

  SHAnsiToUnicode(pszIconFile, pwszDst, 260);
  return SHDefExtractIconW(pwszDst, iIndex, uFlags, phiconLarge, phiconSmall, nIconSize);
}
