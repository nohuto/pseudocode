/*
 * XREFs of sub_18025B8D4 @ 0x18025B8D4
 * Callers:
 *     sub_18025B9D0 @ 0x18025B9D0 (sub_18025B9D0.c)
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_1 @ 0x18025BA10 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_1.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_1 @ 0x18025BE80 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_1.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025B8D4(_QWORD *a1)
{
  a1[2] = off_1805A7250;
  a1[3] = off_1805A72A8;
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
