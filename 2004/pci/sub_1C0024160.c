/*
 * XREFs of sub_1C0024160 @ 0x1C0024160
 * Callers:
 *     sub_1C0068000 @ 0x1C0068000 (sub_1C0068000.c)
 *     sub_1C0070BA4 @ 0x1C0070BA4 (sub_1C0070BA4.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0024160(__m128 *a1)
{
  int v1; // r14d
  __m128 *v2; // rdi
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rax
  __int32 *v6; // rsi
  __m128 *PoolWithTag; // rax
  unsigned int v8; // ebp
  __m128 *v9; // rdx
  __int32 *v10; // r8
  signed __int64 v11; // r9
  __m128 *v12; // rax
  __m128 *v13; // rcx
  __int64 v14; // r10
  __m128 v15; // xmm1
  __m128 *v16; // rcx
  __m128 *v17; // rax
  __int64 v18; // r10
  __m128 v19; // xmm1

  if ( a1->m128_i32[0] != 1481655113 )
    return 3221225659LL;
  v1 = a1->m128_i32[1];
  if ( v1 == 1 )
  {
    v3 = a1->m128_u32[2];
    v5 = 12LL;
  }
  else
  {
    if ( a1->m128_i32[1] != 2 )
    {
      if ( a1->m128_i32[1] != 3 )
        return 3221225659LL;
      v2 = a1 + 1;
      v3 = a1->m128_i32[2] & 0xFFFFFF;
LABEL_6:
      dword_1C0034608 = v3;
      result = 0LL;
      qword_1C00345F8 = (__int64)v2;
      dword_1C003460C = v1;
      return result;
    }
    v5 = 16LL;
    v3 = a1->m128_i32[2] & 0xFFFFFF;
  }
  v6 = (__int32 *)((char *)a1 + v5);
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 736LL * v3, 0x42696350u);
  v8 = 0;
  v2 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, 736LL * v3);
    if ( v3 )
    {
      v9 = v2;
      v10 = v6;
      v11 = (char *)v6 - (char *)v2;
      while ( 1 )
      {
        switch ( v1 )
        {
          case 1:
            v9->m128_u64[0] = *(_QWORD *)v6;
            v9->m128_i32[2] = v6[2];
            break;
          case 2:
            v16 = v9;
            v17 = (__m128 *)v10;
            v18 = 5LL;
            do
            {
              *v16 = *v17;
              v16[1] = v17[1];
              v16[2] = v17[2];
              v16[3] = v17[3];
              v16[4] = v17[4];
              v16[5] = v17[5];
              v16[6] = v17[6];
              v16 += 8;
              v19 = v17[7];
              v17 += 8;
              v16[-1] = v19;
              --v18;
            }
            while ( v18 );
            *v16 = *v17;
            v16[1] = v17[1];
            v16[2] = v17[2];
            v16[3] = v17[3];
            v16[4].m128_u64[0] = v17[4].m128_u64[0];
            break;
          case 3:
            v12 = v9;
            v13 = (__m128 *)((char *)v9 + v11);
            v14 = 5LL;
            do
            {
              *v12 = *v13;
              v12[1] = v13[1];
              v12[2] = v13[2];
              v12[3] = v13[3];
              v12[4] = v13[4];
              v12[5] = v13[5];
              v12[6] = v13[6];
              v12 += 8;
              v15 = v13[7];
              v13 += 8;
              v12[-1] = v15;
              --v14;
            }
            while ( v14 );
            *v12 = *v13;
            v12[1] = v13[1];
            v12[2] = v13[2];
            v12[3] = v13[3];
            v12[4] = v13[4];
            v12[5] = v13[5];
            break;
          default:
            ExFreePoolWithTag(v2, 0x42696350u);
            return 3221225659LL;
        }
        ++v8;
        v10 += 178;
        v6 += 3;
        v9 += 46;
        if ( v8 >= v3 )
          goto LABEL_6;
      }
    }
    goto LABEL_6;
  }
  return 3221225626LL;
}
