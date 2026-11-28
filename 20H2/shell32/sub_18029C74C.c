/*
 * XREFs of sub_18029C74C @ 0x18029C74C
 * Callers:
 *     sub_18029C38C @ 0x18029C38C (sub_18029C38C.c)
 * Callees:
 *     sub_1800B0034 @ 0x1800B0034 (sub_1800B0034.c)
 *     sub_18029C628 @ 0x18029C628 (sub_18029C628.c)
 */

__int64 __fastcall sub_18029C74C(__int64 a1)
{
  __int64 result; // rax

  sub_18029C628(a1);
  *(_QWORD *)a1 = &off_1805A76C0;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 8) = off_1805A76A0;
  *(_QWORD *)(a1 + 16) = off_1805A77A0;
  *(_QWORD *)(a1 + 24) = off_1805A7760;
  *(_QWORD *)(a1 + 32) = off_1805A7808;
  *(_QWORD *)(a1 + 40) = off_1805A77E0;
  *(_QWORD *)(a1 + 96) = off_1805A7530;
  *(_QWORD *)(a1 + 104) = off_1805A74F0;
  *(_QWORD *)(a1 + 112) = off_1805A75C0;
  *(_QWORD *)(a1 + 120) = off_1805A7580;
  *(_QWORD *)(a1 + 128) = off_1805A7620;
  *(_QWORD *)(a1 + 136) = off_1805A7600;
  *(_QWORD *)(a1 + 144) = off_1805A7658;
  *(_QWORD *)(a1 + 200) = 0LL;
  sub_1800B0034((RTL_SRWLOCK *)(a1 + 208));
  result = a1;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  return result;
}
