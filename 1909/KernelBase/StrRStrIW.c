/*
 * XREFs of StrRStrIW @ 0x18007DE20
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18003A150 (lstrlenW.c)
 *     StrCmpNIW @ 0x1800423D0 (StrCmpNIW.c)
 *     ChrCmpIW @ 0x180043AD0 (ChrCmpIW.c)
 */

PWSTR __stdcall StrRStrIW(PCWSTR pszSource, PCWSTR pszLast, PCWSTR pszSrch)
{
  PCWSTR v4; // rbp
  WCHAR *v5; // rbx
  WCHAR *v6; // rsi
  WCHAR v7; // r14
  int v8; // r15d

  v4 = pszLast;
  v5 = (WCHAR *)pszSource;
  v6 = 0LL;
  if ( !pszLast )
    v4 = &pszSource[lstrlenW(pszSource)];
  if ( v5 )
  {
    if ( pszSrch )
    {
      v7 = *pszSrch;
      if ( *pszSrch )
      {
        v8 = lstrlenW(pszSrch);
        while ( *v5 && v5 < v4 )
        {
          if ( !ChrCmpIW(*v5, v7) && !StrCmpNIW(v5, pszSrch, v8) )
            v6 = v5;
          ++v5;
        }
      }
    }
  }
  return v6;
}
