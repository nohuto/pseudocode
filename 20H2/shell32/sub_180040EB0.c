/*
 * XREFs of sub_180040EB0 @ 0x180040EB0
 * Callers:
 *     sub_1801354A0 @ 0x1801354A0 (sub_1801354A0.c)
 *     sub_1801354B0 @ 0x1801354B0 (sub_1801354B0.c)
 *     sub_1801354C0 @ 0x1801354C0 (sub_1801354C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180040EB0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 8);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_18058B3F0;
    *((_QWORD *)lpMem + 1) = off_18058B3B0;
    *((_QWORD *)lpMem + 2) = off_18058B390;
    *((_QWORD *)lpMem + 3) = off_18058B370;
    LocalFree(*((HLOCAL *)lpMem + 5));
    *((_QWORD *)lpMem + 5) = 0LL;
    LocalFree(*((HLOCAL *)lpMem + 6));
    *((_QWORD *)lpMem + 6) = 0LL;
    sub_180111ECC(lpMem);
  }
  return v2;
}
