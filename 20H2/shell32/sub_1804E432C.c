/*
 * XREFs of sub_1804E432C @ 0x1804E432C
 * Callers:
 *     sub_1804E4F40 @ 0x1804E4F40 (sub_1804E4F40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E432C(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  signed int v4; // r8d
  signed int v5; // eax
  __m128i v6; // xmm2
  int v7; // r10d
  int v8; // eax
  double v9; // xmm2_8

  v2 = a2 - *(_QWORD *)(a1 + 8);
  if ( v2 > 0x7FFFFFFF )
  {
    return *(unsigned int *)(a1 + 28);
  }
  else if ( (unsigned int)(v2 - *(_DWORD *)(a1 + 52)) >= 0x32 || *(_DWORD *)(a1 + 48) <= (int)v2 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v5 = v4;
    *(_DWORD *)(a1 + 52) = v2;
    v6 = _mm_cvtsi32_si128(v4);
    if ( v4 >= (int)v2 )
      v4 = v2;
    v7 = 0;
    v8 = v5 - v2;
    *(_QWORD *)&v9 = *(_OWORD *)&_mm_cvtepi32_pd(v6);
    if ( v8 >= 0 )
      v7 = v8;
    return (unsigned int)((unsigned __int8)(int)(((double)(v4 * *(unsigned __int8 *)(a1 + 28))
                                                + (double)(v7 * *(unsigned __int8 *)(a1 + 24)))
                                               / v9) | (((unsigned __int8)(int)(((double)(v7
                                                                                        * *(unsigned __int8 *)(a1 + 25))
                                                                               + (double)(v4
                                                                                        * *(unsigned __int8 *)(a1 + 29)))
                                                                              / v9) | (((unsigned __int8)(int)(((double)(v7 * *(unsigned __int8 *)(a1 + 26)) + (double)(v4 * *(unsigned __int8 *)(a1 + 30))) / v9) | ((unsigned __int8)(int)(((double)(v7 * *(unsigned __int8 *)(a1 + 27)) + (double)(v4 * *(unsigned __int8 *)(a1 + 31))) / v9) << 8)) << 8)) << 8));
  }
  else
  {
    return 0;
  }
}
