/*
 * XREFs of sub_180501A40 @ 0x180501A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_180501A40(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[5]);
  CoTaskMemFree(lpMem[4]);
  CoTaskMemFree(lpMem[3]);
  *((_DWORD *)lpMem + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
