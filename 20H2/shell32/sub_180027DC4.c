/*
 * XREFs of sub_180027DC4 @ 0x180027DC4
 * Callers:
 *     sub_18002971C @ 0x18002971C (sub_18002971C.c)
 * Callees:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 *     sub_18011C478 @ 0x18011C478 (sub_18011C478.c)
 */

__int64 __fastcall sub_180027DC4(__int64 a1)
{
  char v2; // al

  sub_180099A4C();
  v2 = sub_18011C478();
  *(_DWORD *)(a1 + 240) = -2147024875;
  *(_DWORD *)(a1 + 244) = 2;
  *(_DWORD *)(a1 + 248) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 240) = sub_180029384(&stru_1806D4640);
  *(_QWORD *)a1 = &off_18059FF00;
  *(_QWORD *)(a1 + 200) = off_18059FEE8;
  *(_QWORD *)(a1 + 208) = off_18059FEC0;
  *(_QWORD *)(a1 + 224) = off_18059FE88;
  *(_QWORD *)(a1 + 232) = off_18059FE80;
  *(_DWORD *)(a1 + 252) = 3;
  *(_BYTE *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = L"PreviewPaneSizer_Visible";
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 304) = L"ReadingPaneSizer_Visible";
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 328) = 0;
  return a1;
}
