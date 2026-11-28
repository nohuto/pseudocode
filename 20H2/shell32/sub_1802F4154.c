/*
 * XREFs of sub_1802F4154 @ 0x1802F4154
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_6 @ 0x1802F44E0 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_6.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1802F4154(__int64 *a1)
{
  *a1 = (__int64)&off_1805B95C0;
  sub_180071A98(a1 + 2);
  sub_1800444F8(a1 + 3);
  sub_1800444F8(a1 + 4);
  return sub_18001DEC0(a1 + 5);
}
