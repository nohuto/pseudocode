/*
 * XREFs of sub_1C000CCC0 @ 0x1C000CCC0
 * Callers:
 *     sub_1C00088A0 @ 0x1C00088A0 (sub_1C00088A0.c)
 *     sub_1C0009460 @ 0x1C0009460 (sub_1C0009460.c)
 *     sub_1C00096B0 @ 0x1C00096B0 (sub_1C00096B0.c)
 *     sub_1C000A528 @ 0x1C000A528 (sub_1C000A528.c)
 *     sub_1C000B630 @ 0x1C000B630 (sub_1C000B630.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000F390 @ 0x1C000F390 (sub_1C000F390.c)
 *     sub_1C0010370 @ 0x1C0010370 (sub_1C0010370.c)
 *     sub_1C0010EB0 @ 0x1C0010EB0 (sub_1C0010EB0.c)
 *     sub_1C00117E4 @ 0x1C00117E4 (sub_1C00117E4.c)
 *     sub_1C0011C40 @ 0x1C0011C40 (sub_1C0011C40.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C00240A0 @ 0x1C00240A0 (sub_1C00240A0.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C00263CC @ 0x1C00263CC (sub_1C00263CC.c)
 *     sub_1C0027B00 @ 0x1C0027B00 (sub_1C0027B00.c)
 *     sub_1C0028614 @ 0x1C0028614 (sub_1C0028614.c)
 *     sub_1C002901C @ 0x1C002901C (sub_1C002901C.c)
 *     sub_1C002AEC0 @ 0x1C002AEC0 (sub_1C002AEC0.c)
 *     sub_1C002B958 @ 0x1C002B958 (sub_1C002B958.c)
 * Callees:
 *     <none>
 */

__m128i *__fastcall sub_1C000CCC0(__m128i *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  unsigned __int64 k; // r9
  __int64 v7; // rax
  unsigned __int64 m; // r8
  __int8 v9; // al
  unsigned int v11; // ecx
  unsigned __int64 v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  unsigned __int64 i; // r9
  __int64 v21; // rax
  unsigned __int64 j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = a1;
  v4 = a2 < (unsigned __int64)a1;
  v5 = a2 - (_QWORD)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + a3);
    if ( a3 >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --a3;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          a3 -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = a3 >> 5;
      if ( a3 >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto LABEL_38;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        a3 -= 512LL;
      }
      while ( a3 >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = a3 >> 5;
      if ( a3 >> 5 )
      {
LABEL_38:
        a3 &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = a3 >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = a3 & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( a3 >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (__m128i *)((char *)a1 + 1) )
        {
          --a3;
          a1->m128i_i8[0] = a1->m128i_i8[v5];
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          a3 -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = (__m128i *)((char *)v3 + v11);
      }
      v12 = a3 >> 5;
      if ( a3 >> 5 <= 0x2000 || v5 < 0x200 )
        goto LABEL_13;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch(&a1->m128i_i8[v5], 0);
          _mm_prefetch(&a1[4].m128i_i8[v5], 0);
          a1 += 8;
          --v15;
        }
        while ( v15 );
        a1 -= 32;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((__m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128(a1, _mm_loadu_si128((__m128i *)((char *)a1 + v5)));
          _mm_stream_si128(a1 + 1, v17);
          a1 += 4;
          v18 = _mm_loadu_si128((__m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128(a1 - 2, _mm_loadu_si128((__m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128(a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        a3 -= 512LL;
      }
      while ( a3 >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = a3 >> 5;
      if ( a3 >> 5 )
      {
LABEL_13:
        a3 &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((__m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((__m128i *)((char *)a1 + v5 + 16));
          a1 += 2;
          a1[-2] = v13;
          a1[-1] = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = a3 >> 3; k; a1[-1].m128i_i64[1] = v7 )
    {
      v7 = *(__int64 *)((char *)a1->m128i_i64 + v5);
      a1 = (__m128i *)((char *)a1 + 8);
      --k;
    }
    for ( m = a3 & 7; m; a1[-1].m128i_i8[15] = v9 )
    {
      v9 = a1->m128i_i8[v5];
      a1 = (__m128i *)((char *)a1 + 1);
      --m;
    }
    return v3;
  }
}
