/*
 * XREFs of sub_1C0009460 @ 0x1C0009460
 * Callers:
 *     sub_1C0010370 @ 0x1C0010370 (sub_1C0010370.c)
 *     sub_1C0010EB0 @ 0x1C0010EB0 (sub_1C0010EB0.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 */

PVOID __fastcall sub_1C0009460(__int64 a1, unsigned int a2)
{
  PVOID PoolWithTag; // rax
  int v5; // edx
  PVOID v6; // rbx

  PoolWithTag = ExAllocatePoolWithTag(PoolType, a2, 0x43627355u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000D000(PoolWithTag, 0LL, a2);
    sub_1C000CCC0(v6, a1, a2);
  }
  else
  {
    LOBYTE(v5) = 2;
    sub_1C000F4BC(qword_1C001A1B8, v5, 8, 50, (__int64)&unk_1C00154C8, a2);
  }
  return v6;
}
