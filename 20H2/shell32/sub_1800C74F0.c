/*
 * XREFs of sub_1800C74F0 @ 0x1800C74F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006C484 @ 0x18006C484 (sub_18006C484.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1800C74F0(_QWORD *lpMem, char a2)
{
  sub_18006C484(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
