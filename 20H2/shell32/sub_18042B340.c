/*
 * XREFs of sub_18042B340 @ 0x18042B340
 * Callers:
 *     sub_180583F10 @ 0x180583F10 (sub_180583F10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18042B340(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = off_180590D88;
  v2 = (void *)lpMem[4];
  if ( v2 )
    CoTaskMemFree(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
