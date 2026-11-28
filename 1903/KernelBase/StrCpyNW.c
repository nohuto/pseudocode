/*
 * XREFs of StrCpyNW @ 0x1800BDD20
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800BDD80 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
