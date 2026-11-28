/*
 * XREFs of StrIsIntlEqualA @ 0x1800BF1D0
 * Callers:
 *     PathCommonPrefixA @ 0x1800D4F90 (PathCommonPrefixA.c)
 * Callees:
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 */

BOOL __stdcall StrIsIntlEqualA(BOOL fCaseSens, PCSTR pszString1, PCSTR pszString2, int nChar)
{
  return CompareStringA(0x400u, 1342177281 - fCaseSens, pszString1, nChar, pszString2, nChar) == 2;
}
