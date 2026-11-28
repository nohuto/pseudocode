/*
 * XREFs of sub_1802573E8 @ 0x1802573E8
 * Callers:
 *     sub_1802576BC @ 0x1802576BC (sub_1802576BC.c)
 *     sub_1802577C4 @ 0x1802577C4 (sub_1802577C4.c)
 * Callees:
 *     sub_1802573AC @ 0x1802573AC (sub_1802573AC.c)
 */

unsigned __int64 __fastcall sub_1802573E8(unsigned __int16 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  unsigned int i; // ebx

  v3 = *(unsigned __int16 *)(a2 + 2);
  v5 = (unsigned __int64)a1;
  if ( *(_WORD *)(a2 + 4) && *(_WORD *)(a2 + 2) )
  {
    v6 = *a1;
    for ( i = 0; i < 2; ++i )
    {
      if ( (v3 & 1) == 0 )
      {
        if ( !sub_1802573AC(a3, v3, v5, v6) )
          return 0LL;
        if ( !*(_WORD *)(a3 + 2 * (v3 >> 1) - 2) )
          return v3;
      }
      v3 *= 2LL;
    }
    return 0LL;
  }
  return v3;
}
