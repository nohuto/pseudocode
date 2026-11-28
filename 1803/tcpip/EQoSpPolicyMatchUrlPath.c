/*
 * XREFs of EQoSpPolicyMatchUrlPath @ 0x1C013C948
 * Callers:
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C013AEFC (EQoSPolicyFindUrlMatchInTable.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

char __fastcall EQoSpPolicyMatchUrlPath(__m128i *a1, __int16 *a2, char a3)
{
  unsigned __int16 v4; // bx
  __int64 v5; // rsi
  unsigned __int16 v6; // di
  int v7; // eax
  __int16 v8; // dx
  unsigned __int16 v9; // di
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // cx
  __int16 v12; // r8
  __int16 v13; // ax
  __m128i v15; // [rsp+20h] [rbp-18h]

  v4 = _mm_cvtsi128_si32(*a1);
  v15 = *a1;
  v5 = a1->m128i_i64[1];
  if ( v4 != 2 && *(_WORD *)(v15.m128i_i64[1] + 2 * ((unsigned __int64)v4 >> 1) - 2) == 47 )
    v4 -= 2;
  v6 = *a2;
  if ( (unsigned __int16)*a2 > v4 )
    return 0;
  v7 = memcmp(*((const void **)a2 + 1), (const void *)v15.m128i_i64[1], v6);
  v8 = 0;
  if ( v7 )
    return 0;
  v9 = v6 >> 1;
  v10 = v4 >> 1;
  if ( v9 != 1 && v10 > v9 && *(_WORD *)(v5 + 2LL * v9) != 47 )
    return 0;
  if ( !a3 && v10 != v9 )
  {
    v11 = 0;
    if ( v9 != 1 )
      v11 = v9;
    while ( v11 < v10 )
    {
      v12 = *(_WORD *)(v5 + 2LL * v11);
      if ( v12 == 47 && (unsigned __int16)(v8 + 1) > 1u )
        return 0;
      v13 = v8 + 1;
      ++v11;
      if ( v12 != 47 )
        v13 = v8;
      v8 = v13;
    }
  }
  return 1;
}
