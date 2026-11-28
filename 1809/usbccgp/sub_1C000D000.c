/*
 * XREFs of sub_1C000D000 @ 0x1C000D000
 * Callers:
 *     sub_1C00062D0 @ 0x1C00062D0 (sub_1C00062D0.c)
 *     sub_1C0006560 @ 0x1C0006560 (sub_1C0006560.c)
 *     sub_1C00073A0 @ 0x1C00073A0 (sub_1C00073A0.c)
 *     sub_1C00075C0 @ 0x1C00075C0 (sub_1C00075C0.c)
 *     sub_1C0007E60 @ 0x1C0007E60 (sub_1C0007E60.c)
 *     sub_1C0008620 @ 0x1C0008620 (sub_1C0008620.c)
 *     sub_1C00086F0 @ 0x1C00086F0 (sub_1C00086F0.c)
 *     sub_1C00088A0 @ 0x1C00088A0 (sub_1C00088A0.c)
 *     sub_1C0008BE0 @ 0x1C0008BE0 (sub_1C0008BE0.c)
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C0009460 @ 0x1C0009460 (sub_1C0009460.c)
 *     sub_1C0009E20 @ 0x1C0009E20 (sub_1C0009E20.c)
 *     sub_1C000A2B0 @ 0x1C000A2B0 (sub_1C000A2B0.c)
 *     sub_1C000A528 @ 0x1C000A528 (sub_1C000A528.c)
 *     sub_1C000A750 @ 0x1C000A750 (sub_1C000A750.c)
 *     sub_1C000A880 @ 0x1C000A880 (sub_1C000A880.c)
 *     sub_1C000B630 @ 0x1C000B630 (sub_1C000B630.c)
 *     sub_1C000B874 @ 0x1C000B874 (sub_1C000B874.c)
 *     sub_1C000B9C8 @ 0x1C000B9C8 (sub_1C000B9C8.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000C7F4 @ 0x1C000C7F4 (sub_1C000C7F4.c)
 *     sub_1C000F390 @ 0x1C000F390 (sub_1C000F390.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C0010EB0 @ 0x1C0010EB0 (sub_1C0010EB0.c)
 *     sub_1C00117E4 @ 0x1C00117E4 (sub_1C00117E4.c)
 *     sub_1C0011C40 @ 0x1C0011C40 (sub_1C0011C40.c)
 *     sub_1C0011F44 @ 0x1C0011F44 (sub_1C0011F44.c)
 *     sub_1C001492C @ 0x1C001492C (sub_1C001492C.c)
 *     sub_1C0020C20 @ 0x1C0020C20 (sub_1C0020C20.c)
 *     sub_1C0020F8C @ 0x1C0020F8C (sub_1C0020F8C.c)
 *     sub_1C0021114 @ 0x1C0021114 (sub_1C0021114.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 *     sub_1C00228D0 @ 0x1C00228D0 (sub_1C00228D0.c)
 *     sub_1C0022CF0 @ 0x1C0022CF0 (sub_1C0022CF0.c)
 *     sub_1C0023270 @ 0x1C0023270 (sub_1C0023270.c)
 *     sub_1C0023640 @ 0x1C0023640 (sub_1C0023640.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C00240A0 @ 0x1C00240A0 (sub_1C00240A0.c)
 *     sub_1C00241B0 @ 0x1C00241B0 (sub_1C00241B0.c)
 *     sub_1C002441C @ 0x1C002441C (sub_1C002441C.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C0025740 @ 0x1C0025740 (sub_1C0025740.c)
 *     sub_1C0025AD0 @ 0x1C0025AD0 (sub_1C0025AD0.c)
 *     sub_1C00263CC @ 0x1C00263CC (sub_1C00263CC.c)
 *     sub_1C0027B00 @ 0x1C0027B00 (sub_1C0027B00.c)
 *     sub_1C0028218 @ 0x1C0028218 (sub_1C0028218.c)
 *     sub_1C0028460 @ 0x1C0028460 (sub_1C0028460.c)
 *     sub_1C0028614 @ 0x1C0028614 (sub_1C0028614.c)
 *     sub_1C0029868 @ 0x1C0029868 (sub_1C0029868.c)
 *     sub_1C0029A90 @ 0x1C0029A90 (sub_1C0029A90.c)
 *     sub_1C002ACE8 @ 0x1C002ACE8 (sub_1C002ACE8.c)
 *     sub_1C002ADE0 @ 0x1C002ADE0 (sub_1C002ADE0.c)
 * Callees:
 *     <none>
 */

__m128 *__fastcall sub_1C000D000(__m128 *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __m128 *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  char *v6; // rcx
  unsigned __int64 v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( a3 < 8 )
  {
    for ( ; a3; --a3 )
      a1->m128_i8[a3 - 1] = a2;
  }
  else
  {
    v4 = 0x101010101010101LL * a2;
    if ( a3 >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *a1 = v8;
      v9 = (char *)a1 + a3;
      v10 = (__m128 *)((unsigned __int64)&a1[1] & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = a3 & 0x78;
      v6 = (char *)a1 + (a3 & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(unsigned __int64 *)((char *)&result->m128_u64[-1] + v5) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = a3 & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
