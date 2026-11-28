/*
 * XREFs of sub_1801E3EC0 @ 0x1801E3EC0
 * Callers:
 *     sub_18012E470 @ 0x18012E470 (sub_18012E470.c)
 * Callees:
 *     sub_1800DEB2C @ 0x1800DEB2C (sub_1800DEB2C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801E38E0 @ 0x1801E38E0 (sub_1801E38E0.c)
 */

_QWORD *__fastcall sub_1801E3EC0(_QWORD *lpMem, char a2)
{
  sub_1801E38E0((__int64)(lpMem + 4));
  sub_1800DEB2C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
