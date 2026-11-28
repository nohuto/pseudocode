/*
 * XREFs of sub_180108040 @ 0x180108040
 * Callers:
 *     sub_180107FAC @ 0x180107FAC (sub_180107FAC.c)
 *     sub_1801BC620 @ 0x1801BC620 (sub_1801BC620.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_1 @ 0x18025BA50 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_1.c)
 *     sub_18025BD10 @ 0x18025BD10 (sub_18025BD10.c)
 *     sub_18039DA10 @ 0x18039DA10 (sub_18039DA10.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180108040(__int64 a1)
{
  *(_QWORD *)a1 = off_1805A5310;
  *(_QWORD *)(a1 + 16) = off_1805A52C0;
  *(_QWORD *)(a1 + 24) = off_1805A5298;
  *(_QWORD *)(a1 + 32) = off_1805A5270;
  sub_1800A6FD0((volatile __int64 *)(a1 + 72), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 80), 0LL);
  sub_1800DE7B0((__int64 *)(a1 + 104));
  sub_1800DE7B0((__int64 *)(a1 + 88));
  sub_1800444F8((__int64 *)(a1 + 96));
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
