/*
 * XREFs of StrChrNW @ 0x18005BF80
 * Callers:
 *     StrStrNW @ 0x1800BE170 (StrStrNW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrNW(PCWSTR pszStart, WCHAR wMatch, UINT cchMax)
{
  const WCHAR *v3; // r8
  WCHAR v4; // ax

  v3 = &pszStart[cchMax];
  if ( pszStart )
  {
    v4 = *pszStart;
    if ( *pszStart )
    {
      while ( pszStart < v3 )
      {
        if ( v4 == wMatch )
          return (PWSTR)pszStart;
        v4 = pszStart[1];
        ++pszStart;
        if ( !v4 )
          return 0LL;
      }
    }
  }
  return 0LL;
}
