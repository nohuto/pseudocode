/*
 * XREFs of sub_180201C18 @ 0x180201C18
 * Callers:
 *     sub_180201CA4 @ 0x180201CA4 (sub_180201CA4.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180201C18(__int64 *a1)
{
  *a1 = (__int64)off_1805B2BF0;
  a1[1] = (__int64)off_1805B2B30;
  a1[2] = (__int64)off_1805B2BC0;
  sub_1800444F8(a1 + 8);
  sub_1800444F8(a1 + 12);
  sub_180071A98(a1 + 13);
  sub_1800DE7B0(a1 + 17);
  sub_1800444F8(a1 + 7);
  sub_1800444F8(a1 + 9);
  a1[2] = (__int64)&off_1805908E0;
  return sub_180071A98(a1 + 3);
}
