/*
 * XREFs of sub_1802F61BC @ 0x1802F61BC
 * Callers:
 *     sub_1802F5100 @ 0x1802F5100 (sub_1802F5100.c)
 *     sub_1802F6584 @ 0x1802F6584 (sub_1802F6584.c)
 * Callees:
 *     sub_1802013FC @ 0x1802013FC (sub_1802013FC.c)
 *     sub_1802F3ECC @ 0x1802F3ECC (sub_1802F3ECC.c)
 */

__int64 __fastcall sub_1802F61BC(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax

  v4 = sub_1802013FC(a1, (void (*)(void))sub_1801E2190);
  sub_1802F3ECC(a1, (__int64)v4, a2);
  return a1;
}
