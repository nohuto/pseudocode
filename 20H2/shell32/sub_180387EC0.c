/*
 * XREFs of sub_180387EC0 @ 0x180387EC0
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_3 @ 0x180388030 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_3.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18026EE68 @ 0x18026EE68 (sub_18026EE68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180387EC0(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BEB20;
  *(_QWORD *)(a1 + 8) = off_1805BEAF0;
  *(_QWORD *)(a1 + 16) = off_1805BEAD0;
  *(_QWORD *)(a1 + 24) = off_1805BEAB0;
  *(_QWORD *)(a1 + 32) = off_1805BEA90;
  *(_QWORD *)(a1 + 40) = off_1805BEA70;
  *(_QWORD *)(a1 + 48) = off_1805BE9C8;
  *(_QWORD *)(a1 + 64) = off_1805BE9A0;
  sub_1800444F8((__int64 *)(a1 + 96));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_180071A98((__int64 *)(a1 + 104));
  sub_18026EE68((_QWORD *)(a1 + 64));
  *(_QWORD *)(a1 + 48) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 56));
}
