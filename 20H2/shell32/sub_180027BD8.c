/*
 * XREFs of sub_180027BD8 @ 0x180027BD8
 * Callers:
 *     sub_180029638 @ 0x180029638 (sub_180029638.c)
 * Callees:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 *     sub_18011C478 @ 0x18011C478 (sub_18011C478.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180027BD8(__int64 a1)
{
  char v2; // al

  v2 = sub_18011C478();
  *(_DWORD *)(a1 + 256) = -2147024875;
  *(_DWORD *)(a1 + 260) = 2;
  *(_DWORD *)(a1 + 264) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 256) = sub_180029384(&stru_1806D46E0);
  sub_1800999F8(a1);
  *(_QWORD *)a1 = &off_18059F990;
  *(_QWORD *)(a1 + 200) = off_18059F978;
  *(_QWORD *)(a1 + 208) = off_18059F950;
  *(_QWORD *)(a1 + 224) = off_18059F920;
  *(_QWORD *)(a1 + 232) = off_18059F8E8;
  *(_QWORD *)(a1 + 240) = off_18059F8B8;
  *(_QWORD *)(a1 + 248) = off_18059F898;
  *(_QWORD *)(a1 + 268) = 0LL;
  *(_BYTE *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 288) = 0;
  *(_QWORD *)(a1 + 292) = 31LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
