/*
 * XREFs of sub_18048C4E0 @ 0x18048C4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_18048C4E0(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805CB620;
  sub_18001A22C(lpMem[2]);
  *lpMem = &off_1805AB3C0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
