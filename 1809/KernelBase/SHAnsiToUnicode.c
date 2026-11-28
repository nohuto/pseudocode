/*
 * XREFs of SHAnsiToUnicode @ 0x1801074D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHAnsiToUnicode(PCSTR pszSrc, PWSTR pwszDst, int cwchBuf)
{
  if ( cwchBuf > 0 )
    *pwszDst = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
