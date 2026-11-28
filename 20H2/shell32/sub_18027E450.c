/*
 * XREFs of sub_18027E450 @ 0x18027E450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18027E450(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[3];
  lpMem[3] = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  *lpMem = &off_1805A7408;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
