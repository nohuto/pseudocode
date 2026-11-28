/*
 * XREFs of sub_1804FC370 @ 0x1804FC370
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1804FC370(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  sub_18001DEC0(lpMem + 3);
  v4 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  CoTaskMemFree(v4);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
