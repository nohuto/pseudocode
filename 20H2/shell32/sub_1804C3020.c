/*
 * XREFs of sub_1804C3020 @ 0x1804C3020
 * Callers:
 *     sub_1804C5BE0 @ 0x1804C5BE0 (sub_1804C5BE0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1804C3020(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[77];
  lpMem[77] = 0LL;
  if ( v4 )
    DeleteObject(v4);
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
