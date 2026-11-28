/*
 * XREFs of StrCpyNW @ 0x1800A7F50
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800A7FB0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
