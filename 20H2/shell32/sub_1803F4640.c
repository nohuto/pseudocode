/*
 * XREFs of sub_1803F4640 @ 0x1803F4640
 * Callers:
 *     sub_1803F45A4 @ 0x1803F45A4 (sub_1803F45A4.c)
 *     sub_1803F5A04 @ 0x1803F5A04 (sub_1803F5A04.c)
 *     sub_1803F645C @ 0x1803F645C (sub_1803F645C.c)
 *     sub_1803F9ED8 @ 0x1803F9ED8 (sub_1803F9ED8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F4640(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805C4478;
  *(_QWORD *)(a1 + 8) = off_1805C4428;
  *(_QWORD *)(a1 + 16) = off_1805C4400;
  *(_QWORD *)(a1 + 24) = off_1805C4450;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  return result;
}
