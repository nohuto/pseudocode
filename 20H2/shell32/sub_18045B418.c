/*
 * XREFs of sub_18045B418 @ 0x18045B418
 * Callers:
 *     sub_18045B6B0 @ 0x18045B6B0 (sub_18045B6B0.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

int __fastcall sub_18045B418(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C88B0;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  sub_180006ADC((void **)(a1 + 104));
  sub_180006ADC((void **)(a1 + 112));
  sub_180006ADC((void **)(a1 + 176));
  sub_180071A98((__int64 *)(a1 + 120));
  sub_1800444F8((__int64 *)(a1 + 128));
  sub_1800444F8((__int64 *)(a1 + 96));
  sub_1800444F8((__int64 *)(a1 + 224));
  sub_1800444F8((__int64 *)(a1 + 160));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_18001DEC0((__int64 *)(a1 + 80));
  return sub_18003FE70(a1);
}
