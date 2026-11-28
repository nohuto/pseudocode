/*
 * XREFs of sub_18048F7C0 @ 0x18048F7C0
 * Callers:
 *     sub_180137DC0 @ 0x180137DC0 (sub_180137DC0.c)
 *     sub_180492090 @ 0x180492090 (sub_180492090.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F3E4 @ 0x18048F3E4 (sub_18048F3E4.c)
 */

_QWORD *__fastcall sub_18048F7C0(_QWORD *lpMem, char a2)
{
  sub_18048F3E4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
