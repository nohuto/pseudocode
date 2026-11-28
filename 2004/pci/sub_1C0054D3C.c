/*
 * XREFs of sub_1C0054D3C @ 0x1C0054D3C
 * Callers:
 *     sub_1C0040DE0 @ 0x1C0040DE0 (sub_1C0040DE0.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

void __fastcall sub_1C0054D3C(unsigned int a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // r14
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rbp
  __m128 *PoolWithTag; // rax
  __m128 *v9; // r15
  __int64 v10; // r8

  if ( a2 )
  {
    v2 = a2;
    if ( !qword_1C00345E8 )
    {
      v4 = (_QWORD *)(a2 + 40);
      v5 = *(_QWORD *)(a2 + 40);
      v6 = 1;
      v7 = a2;
      while ( v5 )
      {
        v7 = v5;
        ++v6;
        v5 = *(_QWORD *)(v5 + 40);
      }
      if ( *(_BYTE *)(v7 + 112) )
      {
        PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * v6 + 16), 0x42696350u);
        qword_1C00345E8 = (__int64)PoolWithTag;
        v9 = PoolWithTag;
        if ( PoolWithTag )
        {
          sub_1C000FAC0(PoolWithTag, 0, (unsigned int)(2 * v6 + 16));
          v10 = (unsigned int)(v6 - 1);
          v9->m128_i16[0] = *(_WORD *)(v7 + 60);
          v9->m128_i8[3] = *(_BYTE *)(v7 + 63);
          v9->m128_i16[1] ^= (v9->m128_i16[1] ^ (8 * v6)) & 0xF8;
          v9->m128_u64[1] = (unsigned __int64)&v9[1];
          v9[1].m128_i16[v10] = a1 & 0x1F | (((a1 >> 5) & 7) << 8);
          while ( 1 )
          {
            v10 = (unsigned int)(v10 - 1);
            if ( !*v4 )
              break;
            v9[1].m128_i16[v10] = *(_BYTE *)(v2 + 52) & 0x1F | (((*(_DWORD *)(v2 + 52) >> 5) & 7) << 8);
            v2 = *v4;
            v4 = (_QWORD *)(*v4 + 40LL);
          }
        }
      }
    }
  }
}
