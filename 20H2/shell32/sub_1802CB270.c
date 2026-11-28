/*
 * XREFs of sub_1802CB270 @ 0x1802CB270
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1802CB270(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[3];
  lpMem[3] = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  sub_18001D3AC(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
