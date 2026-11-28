/*
 * XREFs of sub_18002F134 @ 0x18002F134
 * Callers:
 *     sub_18002F100 @ 0x18002F100 (sub_18002F100.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_18002F134(char *lpMem)
{
  unsigned int v2; // ebp
  LPVOID **v3; // rdi
  LPVOID *v4; // rsi

  *(_QWORD *)lpMem = &off_1805A2150;
  v2 = 0;
  v3 = (LPVOID **)(lpMem + 8);
  do
  {
    v4 = *v3;
    if ( *v3 )
    {
      CoTaskMemFree(v4[2]);
      DeleteObject(v4[3]);
      LocalFree(v4);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x20 );
  sub_180111ECC(lpMem);
  return lpMem;
}
