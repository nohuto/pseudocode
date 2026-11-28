/*
 * XREFs of sub_18021B150 @ 0x18021B150
 * Callers:
 *     sub_18023AAFC @ 0x18023AAFC (sub_18023AAFC.c)
 *     sub_18033F79C @ 0x18033F79C (sub_18033F79C.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     sub_180025400 @ 0x180025400 (sub_180025400.c)
 *     sub_180216808 @ 0x180216808 (sub_180216808.c)
 */

__int64 __fastcall sub_18021B150(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  DWORD v2; // edi
  const WCHAR *v3; // rsi
  unsigned int v4; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v6; // rbp
  __int64 v7; // rcx

  v2 = dwFileAttributes;
  v3 = pszPath;
  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
  {
    return (unsigned int)sub_180216808(pszPath, dwFileAttributes);
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)sub_180025400(pszPath) )
    {
      return 1;
    }
    else
    {
      ExtensionW = PathFindExtensionW(v3);
      v6 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v6) )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        v6 += v7 + 1;
        if ( !*v6 )
        {
          dwFileAttributes = v2;
          pszPath = v3;
          return (unsigned int)sub_180216808(pszPath, dwFileAttributes);
        }
      }
    }
  }
  return v4;
}
