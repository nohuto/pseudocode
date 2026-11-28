/*
 * XREFs of StrCpyNW @ 0x1800E76C0
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800E7720 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
