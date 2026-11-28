/*
 * XREFs of sub_18053D310 @ 0x18053D310
 * Callers:
 *     sub_180531098 @ 0x180531098 (sub_180531098.c)
 *     sub_18054AED0 @ 0x18054AED0 (sub_18054AED0.c)
 * Callees:
 *     sub_1800B7834 @ 0x1800B7834 (sub_1800B7834.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18053D310(__int64 a1)
{
  sub_1800B7834((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)a1 = off_1805D0DD0;
  *(_QWORD *)(a1 + 8) = off_1805D0DB0;
  *(_QWORD *)(a1 + 16) = off_1805D0CF0;
  *(_QWORD *)(a1 + 24) = off_1805D0CC8;
  *(_QWORD *)(a1 + 160) = off_1805D0D80;
  *(_QWORD *)(a1 + 168) = off_1805D0D50;
  *(_QWORD *)(a1 + 176) = off_1805D0FB0;
  *(_QWORD *)(a1 + 184) = &off_1805D0F90;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_DWORD *)(a1 + 256) = 256;
  *(_DWORD *)(a1 + 368) |= 0xC0004u;
  *(_DWORD *)(a1 + 260) = -1;
  *(_DWORD *)(a1 + 268) = -1;
  *(_DWORD *)(a1 + 296) = 201504767;
  return a1;
}
