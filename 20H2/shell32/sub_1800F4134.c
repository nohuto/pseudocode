/*
 * XREFs of sub_1800F4134 @ 0x1800F4134
 * Callers:
 *     sub_1800F4600 @ 0x1800F4600 (sub_1800F4600.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800F4288 @ 0x1800F4288 (sub_1800F4288.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800F4134(__int64 a1)
{
  sub_1800F4288();
  *(_QWORD *)a1 = &off_18059F510;
  *(_QWORD *)(a1 + 200) = off_18059F4F8;
  *(_QWORD *)(a1 + 208) = off_18059F4D0;
  *(_QWORD *)(a1 + 224) = off_18059F498;
  *(_QWORD *)(a1 + 256) = off_18059F478;
  *(_QWORD *)(a1 + 264) = &off_18059F448;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_DWORD *)(a1 + 464) = 0;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 296) = 0;
  *(_BYTE *)(a1 + 300) = 0;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_BYTE *)(a1 + 352) = 1;
  *(_DWORD *)(a1 + 356) = -1;
  *(_QWORD *)(a1 + 360) = 0LL;
  sub_1800B6DA8((_QWORD *)(a1 + 376), 0LL);
  *(_WORD *)(a1 + 384) = 0;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_BYTE *)(a1 + 400) = 0;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_WORD *)(a1 + 424) = 0;
  return a1;
}
