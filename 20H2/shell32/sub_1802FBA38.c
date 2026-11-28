/*
 * XREFs of sub_1802FBA38 @ 0x1802FBA38
 * Callers:
 *     sub_180077590 @ 0x180077590 (sub_180077590.c)
 *     sub_180132350 @ 0x180132350 (sub_180132350.c)
 * Callees:
 *     sub_180077428 @ 0x180077428 (sub_180077428.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1802FBA38(_QWORD *lpMem, char a2)
{
  sub_180077428(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
