/*
 * XREFs of wnsprintfW @ 0x180105A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wnsprintfW(PWSTR pszDest, int cchDest, PCWSTR pszFmt, ...)
{
  *pszDest = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
