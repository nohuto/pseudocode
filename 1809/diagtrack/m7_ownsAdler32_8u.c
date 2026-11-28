/*
 * XREFs of m7_ownsAdler32_8u @ 0x1801E8B00
 * Callers:
 *     m7_ippsAdler32_8u @ 0x1801E6840 (m7_ippsAdler32_8u.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall m7_ownsAdler32_8u(const __m128i *a1, int a2, _DWORD *a3)
{
  __int64 v3; // r11
  unsigned int v4; // r9d
  unsigned int v6; // r10d
  int v7; // ebx
  const __m128i *v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __m128i v13; // xmm4
  unsigned int v14; // r8d
  __m128i v15; // xmm3
  __int64 v16; // rbp
  int v17; // eax
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm2
  __m128i v21; // xmm2
  int v22; // eax
  __int64 result; // rax

  v3 = 0LL;
  v4 = (unsigned __int16)*a3;
  v6 = HIWORD(*a3);
  v7 = a2;
  v8 = a1;
  if ( a2 >= 31 )
  {
    if ( ((unsigned __int8)a1 & 0xF) != 0 )
    {
      v9 = -((unsigned __int8)a1 & 0xF) & 0xF;
      v10 = v9;
      if ( v9 )
      {
        v11 = 0LL;
        do
        {
          v12 = v8->m128i_u8[v11++];
          v4 += v12;
          v6 += v4;
        }
        while ( v11 < v10 );
      }
      v7 -= v10;
      v8 = (const __m128i *)((char *)v8 + v10);
    }
    v13 = _mm_cvtsi32_si128(v4);
    v14 = v7 >> 4;
    v15 = _mm_cvtsi32_si128(v6);
    if ( v7 >> 4 >= 346 )
    {
      v16 = v14 / 0x15A;
      v14 %= 0x15Au;
      do
      {
        v17 = 346;
        do
        {
          v18 = _mm_loadu_si128(v8++);
          v15 = _mm_add_epi32(
                  _mm_add_epi32(
                    _mm_madd_epi16(_mm_unpacklo_epi8(v18, (__m128i)0LL), (__m128i)_xmm),
                    _mm_add_epi32(_mm_slli_epi32(v13, 4u), v15)),
                  _mm_madd_epi16(_mm_unpackhi_epi8(v18, (__m128i)0LL), (__m128i)_xmm));
          v19 = _mm_add_epi32(_mm_sad_epu8(v18, (__m128i)0LL), v13);
          v13 = v19;
          --v17;
        }
        while ( v17 );
        v4 = (_mm_cvtsi128_si32(_mm_srli_si128(v19, 8)) + _mm_cvtsi128_si32(v19)) % 0xFFF1u;
        v13 = _mm_cvtsi32_si128(v4);
        v6 = (_mm_cvtsi128_si32(_mm_srli_si128(v15, 8))
            + _mm_cvtsi128_si32(v15)
            + _mm_cvtsi128_si32(_mm_srli_si128(v15, 12))
            + _mm_cvtsi128_si32(_mm_srli_si128(v15, 4)))
           % 0xFFF1u;
        v15 = _mm_cvtsi32_si128(v6);
        --v16;
      }
      while ( v16 );
    }
    if ( v14 )
    {
      do
      {
        v20 = _mm_loadu_si128(v8++);
        v15 = _mm_add_epi32(
                _mm_add_epi32(
                  _mm_madd_epi16(_mm_unpacklo_epi8(v20, (__m128i)0LL), (__m128i)_xmm),
                  _mm_add_epi32(_mm_slli_epi32(v13, 4u), v15)),
                _mm_madd_epi16(_mm_unpackhi_epi8(v20, (__m128i)0LL), (__m128i)_xmm));
        v21 = _mm_add_epi32(_mm_sad_epu8(v20, (__m128i)0LL), v13);
        v13 = v21;
        --v14;
      }
      while ( v14 );
      v4 = (_mm_cvtsi128_si32(_mm_srli_si128(v21, 8)) + _mm_cvtsi128_si32(v21)) % 0xFFF1u;
      v6 = (_mm_cvtsi128_si32(_mm_srli_si128(v15, 8))
          + _mm_cvtsi128_si32(v15)
          + _mm_cvtsi128_si32(_mm_srli_si128(v15, 12))
          + _mm_cvtsi128_si32(_mm_srli_si128(v15, 4)))
         % 0xFFF1u;
    }
    v7 &= 0xFu;
  }
  if ( v7 > 0 )
  {
    do
    {
      v22 = v8->m128i_u8[v3++];
      v4 += v22;
      v6 += v4;
    }
    while ( v3 < v7 );
  }
  result = (v6 + 15 * (v6 / 0xFFF1)) << 16;
  *a3 = result | (v4 % 0xFFF1);
  return result;
}
