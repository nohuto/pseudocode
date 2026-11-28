/*
 * XREFs of sub_180340ADC @ 0x180340ADC
 * Callers:
 *     sub_180340CF0 @ 0x180340CF0 (sub_180340CF0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18026EE68 @ 0x18026EE68 (sub_18026EE68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_180340ADC(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805BD348;
  *(_QWORD *)(a1 + 32) = off_1805BD320;
  *(_QWORD *)(a1 + 48) = off_1805BD268;
  *(_QWORD *)(a1 + 56) = off_1805BD248;
  *(_QWORD *)(a1 + 64) = off_1805BD578;
  *(_QWORD *)(a1 + 72) = off_1805BD548;
  *(_QWORD *)(a1 + 80) = off_1805BD4A8;
  *(_QWORD *)(a1 + 88) = off_1805BD488;
  *(_QWORD *)(a1 + 96) = off_1805BD460;
  *(_QWORD *)(a1 + 104) = off_1805BD440;
  *(_QWORD *)(a1 + 112) = off_1805BD418;
  *(_QWORD *)(a1 + 120) = off_1805BD3F8;
  *(_QWORD *)(a1 + 128) = off_1805BD228;
  *(_QWORD *)(a1 + 136) = off_1805BD208;
  *(_QWORD *)(a1 + 144) = off_1805BD1E8;
  *(_QWORD *)(a1 + 152) = off_1805BD1C8;
  *(_QWORD *)(a1 + 160) = off_1805BD198;
  *(_QWORD *)(a1 + 176) = off_1805BD178;
  sub_180071A98((__int64 *)(a1 + 200));
  CoTaskMemFree(*(LPVOID *)(a1 + 184));
  sub_180071A98((__int64 *)(a1 + 192));
  sub_1800444F8((__int64 *)(a1 + 208));
  sub_1800444F8((__int64 *)(a1 + 232));
  sub_180071A98((__int64 *)(a1 + 216));
  CoTaskMemFree(*(LPVOID *)(a1 + 224));
  *(_QWORD *)(a1 + 160) = &off_1805908E0;
  sub_180071A98((__int64 *)(a1 + 168));
  sub_18026EE68((_QWORD *)(a1 + 32));
  result = off_18058B2E8;
  *(_QWORD *)a1 = off_18058B2E8;
  return result;
}
