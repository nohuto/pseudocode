/*
 * XREFs of sub_1803CEA00 @ 0x1803CEA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1803CEA00(LPVOID *lpMem, char a2)
{
  __int64 i; // rdi

  *lpMem = &off_1805A98E8;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)lpMem + 34); i = (unsigned int)(i + 1) )
    CoTaskMemFree(lpMem[i + 1]);
  *((_DWORD *)lpMem + 34) = 0;
  *lpMem = &off_1805A4380;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
