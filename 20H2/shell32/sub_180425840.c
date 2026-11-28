/*
 * XREFs of sub_180425840 @ 0x180425840
 * Callers:
 *     sub_180424878 @ 0x180424878 (sub_180424878.c)
 *     sub_180425F90 @ 0x180425F90 (sub_180425F90.c)
 *     sub_1804262C0 @ 0x1804262C0 (sub_1804262C0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180425840(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 3));
    sub_18001DEC0((__int64 *)lpMem + 2);
    sub_180111ECC(lpMem);
  }
  return v2;
}
