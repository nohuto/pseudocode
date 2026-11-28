/*
 * XREFs of StrChrA_MB @ 0x1800512B0
 * Callers:
 *     StrChrA @ 0x180050510 (StrChrA.c)
 *     StrStrA @ 0x1800511E0 (StrStrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800BF8BC (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x1800503F0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180050434 (ChrCmpA_inline.c)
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
