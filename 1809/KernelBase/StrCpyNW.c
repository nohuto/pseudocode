/*
 * XREFs of StrCpyNW @ 0x1800BF120
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800BF180 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
