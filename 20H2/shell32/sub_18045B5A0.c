/*
 * XREFs of sub_18045B5A0 @ 0x18045B5A0
 * Callers:
 *     sub_18045B730 @ 0x18045B730 (sub_18045B730.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

int __fastcall sub_18045B5A0(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C8780;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  sub_1800444F8((__int64 *)(a1 + 72));
  sub_180071A98((__int64 *)(a1 + 96));
  sub_1800444F8((__int64 *)(a1 + 104));
  sub_1800444F8((__int64 *)(a1 + 112));
  sub_180006ADC((void **)(a1 + 80));
  sub_180006ADC((void **)(a1 + 88));
  sub_180006ADC((void **)(a1 + 136));
  return sub_18003FE70(a1);
}
