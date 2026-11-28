/*
 * XREFs of sub_1804A5870 @ 0x1804A5870
 * Callers:
 *     sub_18043A280 @ 0x18043A280 (sub_18043A280.c)
 *     sub_18043A320 @ 0x18043A320 (sub_18043A320.c)
 *     sub_18043A3D0 @ 0x18043A3D0 (sub_18043A3D0.c)
 *     sub_1804A4F20 @ 0x1804A4F20 (sub_1804A4F20.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804A5870(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)a1 = off_1805AB5B0;
  *(_QWORD *)(a1 + 8) = &off_1805AB540;
  memset((void *)(a1 + 576), 0, 0x208uLL);
  *(_DWORD *)(a1 + 1096) = 0;
  memset((void *)(a1 + 1100), 0, 0x208uLL);
  *(_DWORD *)(a1 + 1620) = 0;
  result = a1;
  *(_DWORD *)(a1 + 1624) = 1;
  return result;
}
