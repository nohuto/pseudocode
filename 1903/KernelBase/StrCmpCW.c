/*
 * XREFs of StrCmpCW @ 0x180028B80
 * Callers:
 *     UrlCanonicalizeW @ 0x18002A510 (UrlCanonicalizeW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpCW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  WCHAR v2; // r8
  WCHAR v3; // ax
  signed __int64 v4; // rcx

  v2 = *pszStr1;
  if ( *pszStr1 )
  {
    v3 = *pszStr1;
    v4 = (char *)pszStr1 - (char *)pszStr2;
    do
    {
      v2 = v3;
      if ( v3 != *pszStr2 )
        break;
      v3 = *(LPCWSTR)((char *)pszStr2++ + v4 + 2);
      v2 = v3;
    }
    while ( v3 );
  }
  return v2 - *pszStr2;
}
