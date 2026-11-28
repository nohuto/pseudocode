/*
 * XREFs of sub_180006BA4 @ 0x180006BA4
 * Callers:
 *     sub_180006B68 @ 0x180006B68 (sub_180006B68.c)
 *     sub_1801F3690 @ 0x1801F3690 (sub_1801F3690.c)
 *     sub_1802B64F0 @ 0x1802B64F0 (sub_1802B64F0.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_180431804 @ 0x180431804 (sub_180431804.c)
 *     sub_18045ECFC @ 0x18045ECFC (sub_18045ECFC.c)
 *     sub_18045ED84 @ 0x18045ED84 (sub_18045ED84.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180006BA4(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_180069C30(20LL);
  *a1 = v2;
  return v2 != 0;
}
