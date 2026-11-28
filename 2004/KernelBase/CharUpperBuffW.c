/*
 * XREFs of CharUpperBuffW @ 0x18001B720
 * Callers:
 *     CharUpperW @ 0x18001BAF0 (CharUpperW.c)
 *     CharUpperBuffA @ 0x18006F3B0 (CharUpperBuffA.c)
 * Callees:
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     IsCharLowerA @ 0x1800C07D0 (IsCharLowerA.c)
 */

DWORD __stdcall CharUpperBuffW(LPWSTR lpsz, DWORD cchLength)
{
  __int64 v2; // rdi
  CHAR *v3; // rbx
  DWORD result; // eax
  __int64 v5; // rsi

  v2 = cchLength;
  v3 = (CHAR *)lpsz;
  if ( !cchLength )
    return 0;
  result = LCMapStringEx(0LL, 0x200u, lpsz, cchLength, lpsz, cchLength, 0LL, 0LL, 0LL);
  if ( !result )
  {
    if ( (_DWORD)v2 )
    {
      v5 = v2;
      do
      {
        if ( *(_WORD *)v3 <= 0xFFu && IsCharLowerA(*v3) && ((*(_WORD *)v3 - 223) & 0xFFDF) != 0 )
          *(_WORD *)v3 -= 32;
        v3 += 2;
        --v5;
      }
      while ( v5 );
    }
    return v2;
  }
  return result;
}
