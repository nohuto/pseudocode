/*
 * XREFs of sub_180418B44 @ 0x180418B44
 * Callers:
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 * Callees:
 *     sub_1800F3B98 @ 0x1800F3B98 (sub_1800F3B98.c)
 */

__int64 __fastcall sub_180418B44(__int64 a1)
{
  sub_1800F3B98((DirectUI::ElementWithHWND *)a1);
  *(_DWORD *)(a1 + 336) = 1;
  *(_QWORD *)a1 = &off_1805C5D70;
  *(_QWORD *)(a1 + 320) = off_1805C5F00;
  *(_QWORD *)(a1 + 328) = off_1805C5D50;
  return a1;
}
