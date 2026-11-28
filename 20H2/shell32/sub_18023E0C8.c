/*
 * XREFs of sub_18023E0C8 @ 0x18023E0C8
 * Callers:
 *     sub_180242340 @ 0x180242340 (sub_180242340.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_18023E0C8(char *lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = off_1805B3F60;
  sub_180071A98((__int64 *)lpMem + 1);
  LocalFree(*((HLOCAL *)lpMem + 2));
  PropVariantClear((PROPVARIANT *)(lpMem + 56));
  v2 = (void *)*((_QWORD *)lpMem + 10);
  if ( v2 )
    CoTaskMemFree(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
