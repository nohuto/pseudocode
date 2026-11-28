/*
 * XREFs of sub_18010C964 @ 0x18010C964
 * Callers:
 *     sub_1800E27A4 @ 0x1800E27A4 (sub_1800E27A4.c)
 *     sub_180414BDC @ 0x180414BDC (sub_180414BDC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18010C964(LPVOID lpMem)
{
  HICON v2; // rcx
  HICON v3; // rcx

  v2 = (HICON)*((_QWORD *)lpMem + 258);
  if ( v2 )
    DestroyIcon(v2);
  v3 = (HICON)*((_QWORD *)lpMem + 259);
  if ( v3 )
    DestroyIcon(v3);
  CoTaskMemFree(*((LPVOID *)lpMem + 260));
  CoTaskMemFree(*((LPVOID *)lpMem + 262));
  CoTaskMemFree(*((LPVOID *)lpMem + 263));
  sub_180111ECC(lpMem);
  return lpMem;
}
