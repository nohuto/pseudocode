/*
 * XREFs of sub_1805294C4 @ 0x1805294C4
 * Callers:
 *     sub_1801396E0 @ 0x1801396E0 (sub_1801396E0.c)
 *     sub_1801396F0 @ 0x1801396F0 (sub_1801396F0.c)
 *     sub_18052A4D0 @ 0x18052A4D0 (sub_18052A4D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180529310 @ 0x180529310 (sub_180529310.c)
 */

_QWORD *__fastcall sub_1805294C4(_QWORD *lpMem, char a2)
{
  sub_180529310(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
