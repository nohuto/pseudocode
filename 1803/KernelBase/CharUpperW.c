/*
 * XREFs of CharUpperW @ 0x1800116D0
 * Callers:
 *     PathMatchSingleSpec @ 0x18001D718 (PathMatchSingleSpec.c)
 * Callees:
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     IsCharLowerA @ 0x1800A33C0 (IsCharLowerA.c)
 */

LPWSTR __stdcall CharUpperW(LPWSTR lpsz)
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
      if ( !LCMapStringEx(0LL, 0x200u, lpsz, cchDest, lpsz, cchDest, 0LL, 0LL, 0LL) )
      {
        do
        {
          if ( *(_WORD *)v1 <= 0xFFu && IsCharLowerA(*v1) && ((*(_WORD *)v1 - 223) & 0xFFDF) != 0 )
            *(_WORD *)v1 -= 32;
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
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&lpDestStr, 1, (LPWSTR)&lpDestStr, 1, 0LL, 0LL, 0LL);
    return lpDestStr;
  }
}
