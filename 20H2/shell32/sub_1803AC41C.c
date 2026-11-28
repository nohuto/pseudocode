/*
 * XREFs of sub_1803AC41C @ 0x1803AC41C
 * Callers:
 *     sub_1803AC628 @ 0x1803AC628 (sub_1803AC628.c)
 * Callees:
 *     sub_180077358 @ 0x180077358 (sub_180077358.c)
 */

__int64 __fastcall sub_1803AC41C(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = off_1805BFF90;
  sub_180077358((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 16) = off_1805BFEC0;
  *(_QWORD *)(a1 + 24) = off_1805BFE90;
  *(_QWORD *)(a1 + 32) = off_1805BFDF0;
  *(_QWORD *)(a1 + 40) = off_1805BFD68;
  *(_QWORD *)(a1 + 48) = off_1805BFD40;
  *(_QWORD *)(a1 + 56) = off_1805BFCE8;
  *(_QWORD *)(a1 + 64) = off_1805BFCB8;
  *(_QWORD *)(a1 + 120) = off_1805BFC98;
  _InterlockedIncrement(&dword_1806D7E18);
  return a1;
}
