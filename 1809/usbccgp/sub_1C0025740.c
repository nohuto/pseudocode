/*
 * XREFs of sub_1C0025740 @ 0x1C0025740
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C002901C @ 0x1C002901C (sub_1C002901C.c)
 * Callees:
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__m128 *__fastcall sub_1C0025740(_BYTE *a1, _BYTE *a2, int a3, _DWORD *a4)
{
  _BYTE *v5; // rsi
  _BYTE *v6; // r14
  __m128 *v7; // rbx
  __m128 *v8; // r10
  unsigned int v9; // ebp
  __m128 *PoolWithTag; // rax
  __m128 *result; // rax
  __int8 *v12; // r10
  unsigned int v13; // edx
  _BYTE *v14; // rcx
  unsigned int v15; // ecx
  _WORD *v16; // r10
  unsigned int v17; // ecx

  v5 = a1;
  v6 = a2;
  v7 = 0LL;
  LODWORD(v8) = 0;
  if ( a2 && *a2 )
  {
    if ( !a1 )
      goto LABEL_3;
    if ( *a1 )
      a3 += 82;
  }
  if ( a1 && *a1 )
    a3 += 42;
LABEL_3:
  if ( a3 )
  {
    v9 = a3 + 2;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, (unsigned int)(a3 + 2), 0x43627355u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
      sub_1C000D000(PoolWithTag, 0, v9);
    v8 = v7;
    if ( v7 )
    {
      if ( v6 && *v6 )
      {
        if ( !v5 )
          goto LABEL_9;
        if ( *v5 )
        {
          v12 = &v7[1].m128_i8[8];
          v13 = 0;
          v14 = v5;
          *v7 = (__m128)xmmword_1C0016878;
          v7[1].m128_u64[0] = 0x5F0050004D004FLL;
          do
          {
            if ( !*v14 )
              break;
            ++v13;
            *(_WORD *)v12 = (char)*v14++;
            v12 += 2;
          }
          while ( v13 < 8 );
          v15 = 0;
          *(_OWORD *)v12 = xmmword_1C0016898;
          *((_QWORD *)v12 + 2) = 0x5F0050004D004FLL;
          v16 = v12 + 24;
          do
          {
            if ( !*v6 )
              break;
            ++v15;
            *v16++ = (char)*v6++;
          }
          while ( v15 < 8 );
          *v16 = 0;
          v8 = (__m128 *)(v16 + 1);
        }
      }
      if ( v5 && *v5 )
      {
        v17 = 0;
        *v8 = (__m128)xmmword_1C0016878;
        v8[1].m128_u64[0] = 0x5F0050004D004FLL;
        v8 = (__m128 *)((char *)v8 + 24);
        do
        {
          if ( !*v5 )
            break;
          ++v17;
          v8->m128_i16[0] = (char)*v5++;
          v8 = (__m128 *)((char *)v8 + 2);
        }
        while ( v17 < 8 );
        v8->m128_i16[0] = 0;
        LODWORD(v8) = (_DWORD)v8 + 2;
      }
    }
  }
LABEL_9:
  result = v7;
  if ( a4 )
    *a4 = (_DWORD)v8 - (_DWORD)v7;
  return result;
}
