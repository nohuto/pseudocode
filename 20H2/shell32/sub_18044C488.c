/*
 * XREFs of sub_18044C488 @ 0x18044C488
 * Callers:
 *     sub_18044D568 @ 0x18044D568 (sub_18044D568.c)
 * Callees:
 *     sub_1800AD918 @ 0x1800AD918 (sub_1800AD918.c)
 */

__int64 __fastcall sub_18044C488(__int64 a1)
{
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805C7E08;
  *(_QWORD *)(a1 + 8) = off_1805C7E70;
  *(_QWORD *)(a1 + 16) = off_1805C7EB0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1800AD918((_QWORD *)(a1 + 72));
  return a1;
}
