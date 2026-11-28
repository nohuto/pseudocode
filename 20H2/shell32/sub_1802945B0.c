/*
 * XREFs of sub_1802945B0 @ 0x1802945B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029448C @ 0x18029448C (sub_18029448C.c)
 */

__int64 *__fastcall sub_1802945B0(__int64 *lpMem, char a2)
{
  sub_18029448C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
