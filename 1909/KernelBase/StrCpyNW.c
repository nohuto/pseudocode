/*
 * XREFs of StrCpyNW @ 0x1800BD800
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800BD860 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
