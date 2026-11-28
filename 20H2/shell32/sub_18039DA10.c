/*
 * XREFs of sub_18039DA10 @ 0x18039DA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180108040 @ 0x180108040 (sub_180108040.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void **__fastcall sub_18039DA10(void **lpMem, char a2)
{
  sub_18003E040(lpMem + 16);
  sub_180108040((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
