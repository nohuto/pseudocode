/*
 * XREFs of sub_1804289E4 @ 0x1804289E4
 * Callers:
 *     sub_180428A60 @ 0x180428A60 (sub_180428A60.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801C7DE4 @ 0x1801C7DE4 (sub_1801C7DE4.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1804289E4(LPVOID lpMem)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)lpMem + 5);
  if ( v2 )
    DestroyIcon(v2);
  sub_1801C7DE4((void **)lpMem + 8);
  LocalFree(*((HLOCAL *)lpMem + 6));
  LocalFree(*((HLOCAL *)lpMem + 7));
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_180111ECC(lpMem);
  return lpMem;
}
