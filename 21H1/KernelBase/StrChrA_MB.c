/*
 * XREFs of StrChrA_MB @ 0x180043D20
 * Callers:
 *     StrChrA @ 0x1800432A0 (StrChrA.c)
 *     StrStrA @ 0x180043C50 (StrStrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800C74BC (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x180043B40 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180043B84 (ChrCmpA_inline.c)
 */

const CHAR *__fastcall StrChrA_MB(const CHAR *lpsz, __int16 a2, int a3)
{
  CHAR v3; // al
  const CHAR *v5; // rbx

  v3 = *lpsz;
  v5 = lpsz;
  if ( !*lpsz )
    return 0LL;
  if ( a3 )
  {
    while ( ChrCmpA_inline(*(_WORD *)v5, a2) )
    {
      v5 = CharNextA(v5);
      if ( !*v5 )
        return 0LL;
    }
  }
  else
  {
    while ( v3 != (_BYTE)a2 )
    {
      v3 = *++v5;
      if ( !*v5 )
        return 0LL;
    }
  }
  return v5;
}
