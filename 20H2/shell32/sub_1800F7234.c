/*
 * XREFs of sub_1800F7234 @ 0x1800F7234
 * Callers:
 *     sub_1800F71F0 @ 0x1800F71F0 (sub_1800F71F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_1800F7234(_QWORD *a1)
{
  *a1 = off_1805A1E68;
  a1[10] = off_1805A1E40;
  sub_1800444F8(a1 + 12);
  return sub_1800F7270(a1);
}
