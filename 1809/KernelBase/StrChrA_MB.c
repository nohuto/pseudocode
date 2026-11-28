/*
 * XREFs of StrChrA_MB @ 0x180055C00
 * Callers:
 *     StrChrA @ 0x180054E50 (StrChrA.c)
 *     StrStrA @ 0x180055B30 (StrStrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800C0E8C (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x1800151D0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180015214 (ChrCmpA_inline.c)
 */

const CHAR *__fastcall StrChrA_MB(const CHAR *lpsz, __int16 a2, int a3)
{
  CHAR v3; // al
  const CHAR *v5; // rbx

  v3 = *lpsz;
  v5 = lpsz;
  if ( !a3 )
  {
    while ( v3 )
    {
      if ( v3 == (_BYTE)a2 )
        return v5;
      v3 = *++v5;
    }
    return 0LL;
  }
  if ( !v3 )
    return 0LL;
  while ( ChrCmpA_inline(*(_WORD *)v5, a2) )
  {
    v5 = CharNextA(v5);
    if ( !*v5 )
      return 0LL;
  }
  return v5;
}
