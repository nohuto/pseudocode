/*
 * XREFs of CharLowerW @ 0x18003B920
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800396C0 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     IsCharUpperA @ 0x1800B8C40 (IsCharUpperA.c)
 */

LPWSTR __stdcall CharLowerW(LPWSTR lpsz)
{
  CHAR *v1; // rbx
  __int64 v3; // rdi
  __int64 cchDest; // rdi
  WCHAR *lpDestStr; // [rsp+60h] [rbp+8h] BYREF

  lpDestStr = lpsz;
  v1 = (CHAR *)lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( lpsz[v3] );
    cchDest = (unsigned int)(v3 + 1);
    if ( (_DWORD)cchDest )
    {
      if ( !LCMapStringEx(0LL, 0x100u, lpsz, cchDest, lpsz, cchDest, 0LL, 0LL, 0LL) )
      {
        do
        {
          if ( *(_WORD *)v1 <= 0xFFu )
          {
            if ( IsCharUpperA(*v1) )
              *(_WORD *)v1 += 32;
          }
          v1 += 2;
          --cchDest;
        }
        while ( cchDest );
      }
      return lpDestStr;
    }
    return (LPWSTR)v1;
  }
  else
  {
    LCMapStringEx(0LL, 0x100u, (LPCWSTR)&lpDestStr, 1, (LPWSTR)&lpDestStr, 1, 0LL, 0LL, 0LL);
    return lpDestStr;
  }
}
