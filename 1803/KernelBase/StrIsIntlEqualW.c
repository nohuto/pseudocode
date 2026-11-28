/*
 * XREFs of StrIsIntlEqualW @ 0x18005DF00
 * Callers:
 *     PathCommonPrefixW @ 0x18005DD90 (PathCommonPrefixW.c)
 * Callees:
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 */

BOOL __stdcall StrIsIntlEqualW(BOOL fCaseSens, PCWSTR pszString1, PCWSTR pszString2, int nChar)
{
  return CompareStringW(0x400u, 268435457 - fCaseSens, pszString1, nChar, pszString2, nChar) == 2;
}
