/*
 * XREFs of sub_18001F83C @ 0x18001F83C
 * Callers:
 *     sub_18001F810 @ 0x18001F810 (sub_18001F810.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

char *__fastcall sub_18001F83C(char *lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = &off_1805971B0;
  v2 = (void *)*((_QWORD *)lpMem + 7);
  if ( v2 )
  {
    sub_1800A75B0(v2);
    *((_QWORD *)lpMem + 7) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)(lpMem + 32));
  sub_180111ECC(lpMem);
  return lpMem;
}
