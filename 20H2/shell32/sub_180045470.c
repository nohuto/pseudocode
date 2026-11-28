/*
 * XREFs of sub_180045470 @ 0x180045470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800454D8 @ 0x1800454D8 (sub_1800454D8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180045470(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[12];
  lpMem[12] = 0LL;
  if ( v4 )
    sub_180111ECC(v4);
  *((_DWORD *)lpMem + 23) = -1073741823;
  sub_18001D3AC(lpMem + 10);
  sub_1800454D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
