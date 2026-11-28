/*
 * XREFs of sub_180407370 @ 0x180407370
 * Callers:
 *     sub_1804077F0 @ 0x1804077F0 (sub_1804077F0.c)
 *     sub_180408440 @ 0x180408440 (sub_180408440.c)
 *     sub_1804086D0 @ 0x1804086D0 (sub_1804086D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180407370(__m128i *a1, __m128i *a2)
{
  __m128i v2; // xmm1
  __m128i v4; // xmm2
  __int64 v5; // rcx
  signed __int32 v6; // r10d
  signed __int32 v7; // r9d
  int v8; // r8d
  __int64 result; // rax
  int v10; // edx
  signed __int32 v11; // ecx

  v2 = *a1;
  v4 = *a2;
  v5 = a1->m128i_i64[0];
  v2.m128i_i64[0] = _mm_srli_si128(v2, 8).m128i_u64[0];
  v6 = v5 + *(_OWORD *)a2;
  v7 = _mm_srli_si128(*a2, 8).m128i_u32[0] - HIDWORD(v5);
  a2->m128i_i32[0] = v6;
  v8 = v2.m128i_i32[0] + _mm_cvtsi128_si32(_mm_srli_si128(v4, 4));
  a2->m128i_i32[1] = v8;
  result = (unsigned int)v8;
  v10 = _mm_cvtsi128_si32(_mm_srli_si128(v4, 12)) - v2.m128i_i32[1];
  v11 = v6;
  if ( v6 <= v7 )
    v11 = v7;
  a2->m128i_i32[2] = v11;
  if ( v8 <= v10 )
    result = (unsigned int)v10;
  a2->m128i_i32[3] = result;
  return result;
}
