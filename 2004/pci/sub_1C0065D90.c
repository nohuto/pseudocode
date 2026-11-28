/*
 * XREFs of sub_1C0065D90 @ 0x1C0065D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0065D90(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __m128 *a5)
{
  int v5; // eax
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 1200);
  if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    return 3221225659LL;
  if ( a4 < 0x28u )
    return 3221225507LL;
  sub_1C000FAC0(a5, 0, a4);
  a5->m128_i32[0] = 40;
  a5[1].m128_u64[0] = (unsigned __int64)sub_1C003E070;
  a5[1].m128_u64[1] = (unsigned __int64)sub_1C003E060;
  a5[2].m128_u64[0] = (unsigned __int64)sub_1C0065E20;
  result = 0LL;
  a5->m128_u64[1] = a1;
  return result;
}
