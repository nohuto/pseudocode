/*
 * XREFs of sub_1C002ACE8 @ 0x1C002ACE8
 * Callers:
 *     sub_1C002A970 @ 0x1C002A970 (sub_1C002A970.c)
 * Callees:
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C002ACE8(unsigned __int8 a1, __m128 **a2)
{
  __int64 v2; // rsi
  unsigned int v4; // ebx
  __m128 *PoolWithTag; // rax
  __m128 *v6; // rdi
  __m128 *v7; // rcx
  unsigned __int8 i; // al

  v2 = a1;
  v4 = 0;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, 80LL * a1, 0x43627355u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000D000(PoolWithTag, 0, 80 * v2);
    v7 = v6;
    for ( i = 0; i < (unsigned __int8)v2; v7 += 5 )
      v7->m128_i8[0] = i++;
    *a2 = v6;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
