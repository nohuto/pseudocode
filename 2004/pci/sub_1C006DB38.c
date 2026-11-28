/*
 * XREFs of sub_1C006DB38 @ 0x1C006DB38
 * Callers:
 *     sub_1C003F330 @ 0x1C003F330 (sub_1C003F330.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__int64 __fastcall sub_1C006DB38(__int64 a1, unsigned __int16 *a2)
{
  char *PoolWithTag; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 16LL * a2[1], 0x4C627241u);
  *(_QWORD *)(a1 + 8) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_WORD *)a1 = *a2;
  *(_WORD *)(a1 + 2) = a2[1];
  if ( *a2 )
    sub_1C000F800(PoolWithTag, *((char **)a2 + 1), 16LL * *a2);
  return 0LL;
}
