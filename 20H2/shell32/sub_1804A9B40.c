/*
 * XREFs of sub_1804A9B40 @ 0x1804A9B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1804A9B40(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805CC9E0;
  *((_QWORD *)lpMem + 1) = off_1805CC9B8;
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  CoTaskMemFree(*((LPVOID *)lpMem + 6));
  PropVariantClear((PROPVARIANT *)(lpMem + 80));
  PropVariantClear((PROPVARIANT *)(lpMem + 56));
  *((_DWORD *)lpMem + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
