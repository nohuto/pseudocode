/*
 * XREFs of sub_1802FE2A0 @ 0x1802FE2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18025B880 @ 0x18025B880 (sub_18025B880.c)
 */

_QWORD *__fastcall sub_1802FE2A0(_QWORD *lpMem, char a2)
{
  sub_18025B880(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
