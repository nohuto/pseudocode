/*
 * XREFs of sub_180470DA4 @ 0x180470DA4
 * Callers:
 *     sub_18030BBD0 @ 0x18030BBD0 (sub_18030BBD0.c)
 *     sub_18030E4F8 @ 0x18030E4F8 (sub_18030E4F8.c)
 * Callees:
 *     sub_180470FE0 @ 0x180470FE0 (sub_180470FE0.c)
 */

__m128 __fastcall sub_180470DA4(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  __int128 i; // xmm6
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8

  i = v2;
  sub_180470FE0(a1, a2, a1 + 56);
  v6 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 64) >= v6 )
  {
    v5 = 0LL;
    for ( i = 0LL; v5 < v6; ++v5 )
    {
      *(double *)&i = *(double *)&i
                    + *(double *)(*(_QWORD *)(a1 + 56) - *(_QWORD *)a1 + *(_QWORD *)a1 + 8 * v5)
                    * *(double *)(*(_QWORD *)a1 + 8 * v5);
      if ( *(_BYTE *)(a1 + 48) && v5 < v6 - 1 )
        *(double *)&i = *(double *)&i
                      + *(double *)(*(_QWORD *)(a1 + 88) + 8 * v5) * *(double *)(*(_QWORD *)(a1 + 8) + 8 * v5);
    }
    *(double *)&i = *(double *)&i * *(double *)(a1 + 40);
  }
  if ( *(_BYTE *)(a1 + 48) )
    sub_180470FE0(a1, v5, a1 + 88);
  return (__m128)i;
}
