/*
 * XREFs of sub_180337200 @ 0x180337200
 * Callers:
 *     sub_18033A4D0 @ 0x18033A4D0 (sub_18033A4D0.c)
 *     sub_18033A604 @ 0x18033A604 (sub_18033A604.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180337200(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_1805BCF50;
  *(_QWORD *)(a1 + 8) = off_1805BCF70;
  *(_QWORD *)(a1 + 16) = off_1805BCF98;
  *(_QWORD *)(a1 + 24) = off_1805BCFE8;
  result = a1;
  *(_BYTE *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
