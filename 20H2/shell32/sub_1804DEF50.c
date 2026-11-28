/*
 * XREFs of sub_1804DEF50 @ 0x1804DEF50
 * Callers:
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 *     sub_1804E01D0 @ 0x1804E01D0 (sub_1804E01D0.c)
 *     sub_1804E2628 @ 0x1804E2628 (sub_1804E2628.c)
 * Callees:
 *     sub_1804DDD64 @ 0x1804DDD64 (sub_1804DDD64.c)
 */

__int64 __fastcall sub_1804DEF50(__int64 a1, int *a2, char a3)
{
  unsigned int v3; // ebx
  double v5; // xmm0_8
  double v6; // xmm1_8

  v3 = 0;
  if ( *a2 && a2[1] )
  {
    v5 = (double)*a2;
    v6 = (double)a2[1];
    if ( v6 <= v5 )
    {
      if ( v5 / v6 <= *(double *)(a1 + 312) )
        return 2;
      if ( !sub_1804DDD64(a1, a3) )
        return 2;
      v3 = 3;
      if ( *(int *)(a1 + 320) < 2 )
        return 2;
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
