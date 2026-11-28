/*
 * XREFs of sub_18055445C @ 0x18055445C
 * Callers:
 *     sub_180552630 @ 0x180552630 (sub_180552630.c)
 * Callees:
 *     sub_180535498 @ 0x180535498 (sub_180535498.c)
 */

__int64 __fastcall sub_18055445C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // r11

  sub_180535498(a1);
  *(_QWORD *)(a1 + 272) = v6;
  *(_QWORD *)(a1 + 8) = off_1805D1C60;
  *(_QWORD *)a1 = &off_1805D1B98;
  *(_QWORD *)(a1 + 16) = off_1805D1C20;
  *(_DWORD *)(a1 + 264) = v7;
  *(_QWORD *)(a1 + 24) = off_1805D1B20;
  *(_QWORD *)(a1 + 32) = off_1805D1AF0;
  *(_QWORD *)(a1 + 40) = off_1805D0478;
  *(_QWORD *)(a1 + 136) = off_1805D1B40;
  *(_QWORD *)(a1 + 144) = off_1805D1AA8;
  *(_QWORD *)(a1 + 152) = off_1805D1A70;
  *(_QWORD *)(a1 + 160) = off_1805D1AD0;
  *(_QWORD *)(a1 + 280) = a5;
  *(_QWORD *)(a1 + 288) = v8;
  *(_DWORD *)(a1 + 296) = RegisterWindowMessageW(L"CMBIgnoreNextDeselect");
  return a1;
}
