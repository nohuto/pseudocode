/*
 * XREFs of sub_1803DCA90 @ 0x1803DCA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803E1B24 @ 0x1803E1B24 (sub_1803E1B24.c)
 */

_QWORD *__fastcall sub_1803DCA90(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805C32C8;
  lpMem[1] = off_1805B5340;
  sub_1803E1B24(lpMem + 8);
  sub_18001D3AC(lpMem + 7);
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001D3AC(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
