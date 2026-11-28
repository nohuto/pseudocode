/*
 * XREFs of sub_1C00696D4 @ 0x1C00696D4
 * Callers:
 *     sub_1C00640F0 @ 0x1C00640F0 (sub_1C00640F0.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__m128 *__fastcall sub_1C00696D4(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v5; // esi
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rbx

  v2 = 40;
  if ( a2 > 1 )
    v2 = 20 * (a2 + 1);
  v5 = v2;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)257, v2, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, v5);
    v7->m128_i32[0] = 1;
    v7->m128_i32[1] = 5;
    v7->m128_i32[2] = *(_DWORD *)(a1 + 28);
    v7->m128_i32[3] = 65537;
    v7[1].m128_i32[0] = a2;
  }
  return v7;
}
