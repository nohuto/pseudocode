/*
 * XREFs of StrCatChainW @ 0x1800C52E0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180024840 (lstrlenW.c)
 */

DWORD __stdcall StrCatChainW(PWSTR pszDst, DWORD cchDst, DWORD ichAt, PCWSTR pszSrc)
{
  bool v7; // zf
  WCHAR *v8; // rcx
  WCHAR v9; // ax

  if ( ichAt == -1 )
    ichAt = lstrlenW(pszDst);
  if ( cchDst )
  {
    v7 = ichAt == cchDst;
    if ( ichAt < cchDst )
    {
      v8 = &pszDst[ichAt];
      do
      {
        v9 = *pszSrc++;
        *v8 = v9;
        if ( !v9 )
          break;
        ++ichAt;
        ++v8;
      }
      while ( ichAt < cchDst );
      v7 = ichAt == cchDst;
    }
    if ( v7 )
      pszDst[--ichAt] = 0;
  }
  return ichAt;
}
