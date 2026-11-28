/*
 * XREFs of sub_180328BF4 @ 0x180328BF4
 * Callers:
 *     sub_1803289F4 @ 0x1803289F4 (sub_1803289F4.c)
 * Callees:
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     sub_1800F4288 @ 0x1800F4288 (sub_1800F4288.c)
 */

__int64 __fastcall sub_180328BF4(__int64 a1)
{
  sub_1800F4288((DirectUI::Element *)a1);
  *(_DWORD *)(a1 + 280) = -1;
  *(_QWORD *)a1 = &off_1805BC0E0;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 200) = off_1805BC258;
  *(_QWORD *)(a1 + 208) = off_1805BC270;
  *(_QWORD *)(a1 + 224) = off_1805BC0A8;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 277) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_BYTE *)(a1 + 276) = (unsigned int)sub_1800CD7C8() != 0;
  return a1;
}
