/*
 * XREFs of sub_1C0046728 @ 0x1C0046728
 * Callers:
 *     sub_1C003F330 @ 0x1C003F330 (sub_1C003F330.c)
 *     sub_1C0045150 @ 0x1C0045150 (sub_1C0045150.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0046728(__int64 a1)
{
  __m128 *PoolWithTag; // rax

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
  *(_QWORD *)(a1 + 8) = PoolWithTag;
  sub_1C000FAC0(PoolWithTag, 0, 0x100uLL);
  *(_WORD *)a1 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    *(_WORD *)(a1 + 2) = 16;
    return 0LL;
  }
  else
  {
    *(_WORD *)(a1 + 2) = 0;
    return 3221225626LL;
  }
}
