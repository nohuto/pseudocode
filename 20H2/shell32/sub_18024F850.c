/*
 * XREFs of sub_18024F850 @ 0x18024F850
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_0 @ 0x18024F930 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_0.c)
 *     sub_18025B67A @ 0x18025B67A (sub_18025B67A.c)
 *     sub_18025BAE0 @ 0x18025BAE0 (sub_18025BAE0.c)
 *     sub_18025BEC0 @ 0x18025BEC0 (sub_18025BEC0.c)
 *     sub_18025BF20 @ 0x18025BF20 (sub_18025BF20.c)
 *     sub_18025BF80 @ 0x18025BF80 (sub_18025BF80.c)
 *     sub_18025CA6D @ 0x18025CA6D (sub_18025CA6D.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024F850(__int64 *a1)
{
  *a1 = (__int64)off_1805B4410;
  a1[2] = (__int64)off_1805B43B8;
  sub_180071A98(a1 + 3);
  sub_1800DE7B0(a1 + 4);
  sub_180250104(a1[6]);
  *a1 = (__int64)&off_1805908E0;
  return sub_180071A98(a1 + 1);
}
