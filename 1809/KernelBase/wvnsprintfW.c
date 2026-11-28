/*
 * XREFs of wvnsprintfW @ 0x180107760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall wvnsprintfW(PWSTR pszDest, int cchDest, PCWSTR pszFmt, va_list arglist)
{
  *pszDest = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
