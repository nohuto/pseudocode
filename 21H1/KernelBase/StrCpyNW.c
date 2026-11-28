/*
 * XREFs of StrCpyNW @ 0x1800C5440
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800C54A0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
