/*
 * XREFs of sub_1800FCE0C @ 0x1800FCE0C
 * Callers:
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_180107C28 @ 0x180107C28 (sub_180107C28.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1800FCE0C(_QWORD *lpMem)
{
  sub_180045DDC(lpMem[130]);
  sub_180111ECC(lpMem);
  return lpMem;
}
