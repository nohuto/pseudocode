/*
 * XREFs of sub_180094B68 @ 0x180094B68
 * Callers:
 *     sub_180094A94 @ 0x180094A94 (sub_180094A94.c)
 *     sub_1804C1AB0 @ 0x1804C1AB0 (sub_1804C1AB0.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180094B68(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 4LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 472) = 0;
  *(_WORD *)(a1 + 60) = 1;
  memset((void *)(a1 + 88), 0, 0x180uLL);
  return a1;
}
