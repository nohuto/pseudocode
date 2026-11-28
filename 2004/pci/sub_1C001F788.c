/*
 * XREFs of sub_1C001F788 @ 0x1C001F788
 * Callers:
 *     Callback @ 0x1C001FA20 (Callback.c)
 *     sub_1C001FB88 @ 0x1C001FB88 (sub_1C001FB88.c)
 *     sub_1C0020110 @ 0x1C0020110 (sub_1C0020110.c)
 *     sub_1C00202BC @ 0x1C00202BC (sub_1C00202BC.c)
 *     sub_1C0020450 @ 0x1C0020450 (sub_1C0020450.c)
 *     sub_1C00204E4 @ 0x1C00204E4 (sub_1C00204E4.c)
 *     sub_1C00205B4 @ 0x1C00205B4 (sub_1C00205B4.c)
 *     sub_1C002062C @ 0x1C002062C (sub_1C002062C.c)
 *     sub_1C002073C @ 0x1C002073C (sub_1C002073C.c)
 *     sub_1C0020FD4 @ 0x1C0020FD4 (sub_1C0020FD4.c)
 *     sub_1C0021314 @ 0x1C0021314 (sub_1C0021314.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C001F788(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int32 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __m128 **a6)
{
  __m128 *PoolWithTag; // rax
  __m128 *v11; // rbx
  __int64 v13; // rcx
  __m128 *v14; // rax

  *a6 = 0LL;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xD0uLL, 0x42696350u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000FAC0(PoolWithTag, 0, 0xD0uLL);
  v13 = 6LL;
  v11[3].m128_u64[0] = a5;
  v14 = v11 + 4;
  v11[1].m128_u64[0] = a1;
  v11[1].m128_u64[1] = a2;
  v11[2].m128_i32[0] = a3;
  v11[2].m128_u64[1] = a4;
  do
  {
    v14->m128_i32[0] = 0;
    v14 = (__m128 *)((char *)v14 + 24);
    --v13;
  }
  while ( v13 );
  *a6 = v11;
  return 0LL;
}
