/*
 * XREFs of CharUpperBuffW @ 0x18006D860
 * Callers:
 *     CharUpperBuffA @ 0x18006D760 (CharUpperBuffA.c)
 * Callees:
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     IsCharLowerA @ 0x1800BA400 (IsCharLowerA.c)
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
  result = LCMapStringW(0x400u, 0x200u, lpsz, cchLength, lpsz, cchLength);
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
