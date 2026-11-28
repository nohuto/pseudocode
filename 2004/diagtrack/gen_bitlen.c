/*
 * XREFs of gen_bitlen @ 0x1800FD9F0
 * Callers:
 *     build_tree @ 0x1800FD3E0 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gen_bitlen(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v4; // r14
  int v5; // r12d
  int v6; // edi
  __int64 v7; // rbp
  __int64 v8; // r13
  int v9; // r15d
  __int64 v10; // rsi
  __m128i v11; // xmm0
  __int64 result; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r10d
  __int64 v17; // rbx
  int v18; // ecx
  int v19; // edx
  int v20; // r9d
  int i; // ecx
  __int64 v22; // r9
  int v23; // edx
  __int64 v24; // r8
  unsigned __int16 *v25; // r10
  int v26; // ecx

  v2 = (__int64 *)a2[2];
  v4 = *a2;
  v5 = *((_DWORD *)a2 + 2);
  v6 = 0;
  v7 = *v2;
  v8 = v2[1];
  v9 = *((_DWORD *)v2 + 4);
  v10 = *((int *)v2 + 6);
  v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0), 0);
  *(__m128i *)(a1 + 2952) = v11;
  *(__m128i *)(a1 + 2968) = v11;
  result = *(int *)(a1 + 5280);
  *(_WORD *)(v4 + 4LL * *(int *)(a1 + 4 * result + 2984) + 2) = 0;
  v13 = *(_DWORD *)(a1 + 5280) + 1;
  if ( v13 < 573LL )
  {
    v14 = 573LL - v13;
    result = a1 + 2984 + 4LL * v13;
    do
    {
      v15 = *(int *)result;
      v16 = v10;
      v17 = 4 * v15;
      v18 = v6 + 1;
      if ( *(unsigned __int16 *)(v4 + 4LL * *(unsigned __int16 *)(4 * v15 + v4 + 2) + 2) + 1 <= (int)v10 )
      {
        v16 = *(unsigned __int16 *)(v4 + 4LL * *(unsigned __int16 *)(4 * v15 + v4 + 2) + 2) + 1;
        v18 = v6;
      }
      *(_WORD *)(v17 + v4 + 2) = v16;
      v6 = v18;
      if ( (int)v15 <= v5 )
      {
        v19 = 0;
        ++*(_WORD *)(a1 + 2LL * v16 + 2952);
        if ( (int)v15 >= v9 )
          v19 = *(_DWORD *)(v8 + 4LL * ((int)v15 - v9));
        v20 = *(unsigned __int16 *)(v17 + v4);
        *(_DWORD *)(a1 + 5888) += v20 * (v16 + v19);
        if ( v7 )
          *(_DWORD *)(a1 + 5892) += v20 * (v19 + *(unsigned __int16 *)(v17 + v7 + 2));
      }
      result += 4LL;
      --v14;
    }
    while ( v14 );
    if ( v18 )
    {
      do
      {
        for ( i = v10 - 1; !*(_WORD *)(a1 + 2LL * i + 2952); --i )
          ;
        result = i;
        v6 -= 2;
        --*(_WORD *)(a1 + 2LL * i + 2952);
        *(_WORD *)(a1 + 2LL * i + 2954) += 2;
        --*(_WORD *)(a1 + 2 * v10 + 2952);
      }
      while ( v6 > 0 );
      if ( (_DWORD)v10 )
      {
        v22 = 573LL;
        do
        {
          result = (int)v10;
          v23 = *(unsigned __int16 *)(a1 + 2LL * (int)v10 + 2952);
          if ( *(_WORD *)(a1 + 2LL * (int)v10 + 2952) )
          {
            v24 = a1 + 2984 + 4 * v22;
            do
            {
              result = *(int *)(v24 - 4);
              v24 -= 4LL;
              --v22;
              if ( (int)result <= v5 )
              {
                v25 = (unsigned __int16 *)(v4 + 4 * result);
                result = v25[1];
                if ( (_DWORD)result != (_DWORD)v10 )
                {
                  v26 = v10 - result;
                  result = *v25;
                  *(_DWORD *)(a1 + 5888) += result * v26;
                  v25[1] = v10;
                }
                --v23;
              }
            }
            while ( v23 );
          }
          LODWORD(v10) = v10 - 1;
        }
        while ( (_DWORD)v10 );
      }
    }
  }
  return result;
}
