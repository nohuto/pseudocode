/*
 * XREFs of StrCpyNW @ 0x1800C5460
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800C54C0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
