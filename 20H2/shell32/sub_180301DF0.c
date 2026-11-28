/*
 * XREFs of sub_180301DF0 @ 0x180301DF0
 * Callers:
 *     sub_180301BE0 @ 0x180301BE0 (sub_180301BE0.c)
 * Callees:
 *     sub_1803168F4 @ 0x1803168F4 (sub_1803168F4.c)
 */

__int64 __fastcall sub_180301DF0(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  sub_1803168F4(a1, 0LL);
  return a1;
}
