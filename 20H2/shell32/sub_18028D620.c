/*
 * XREFs of sub_18028D620 @ 0x18028D620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18028D47C @ 0x18028D47C (sub_18028D47C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18028D620(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805B6290;
  lpMem[2] = off_1805B62D0;
  lpMem[9] = off_1805B6268;
  CoTaskMemFree((LPVOID)lpMem[10]);
  CoTaskMemFree((LPVOID)lpMem[11]);
  sub_18028D47C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
