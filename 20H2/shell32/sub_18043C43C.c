/*
 * XREFs of sub_18043C43C @ 0x18043C43C
 * Callers:
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18043C43C(LPVOID lpMem)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)lpMem + 46); i = (unsigned int)(i + 1) )
    LocalFree(*(HLOCAL *)(*((_QWORD *)lpMem + 22) + 8 * i));
  CoTaskMemFree(*((LPVOID *)lpMem + 22));
  sub_180111ECC(lpMem);
  return lpMem;
}
