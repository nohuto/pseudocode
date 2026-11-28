/*
 * XREFs of StrCSpnIW @ 0x1800A7D20
 * Callers:
 *     <none>
 * Callees:
 *     StrChrIW @ 0x1800697D0 (StrChrIW.c)
 */

int __stdcall StrCSpnIW(PCWSTR pszStr, PCWSTR pszSet)
{
  PCWSTR v4; // rbx
  WCHAR i; // ax

  v4 = pszStr;
  if ( pszStr && pszSet )
  {
    for ( i = *pszStr; i && !StrChrIW(pszSet, i); i = *v4 )
      ++v4;
  }
  return v4 - pszStr;
}
