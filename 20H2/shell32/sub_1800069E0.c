/*
 * XREFs of sub_1800069E0 @ 0x1800069E0
 * Callers:
 *     sub_180006930 @ 0x180006930 (sub_180006930.c)
 * Callees:
 *     sub_180006A60 @ 0x180006A60 (sub_180006A60.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800069E0(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 8);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_18058A820;
    *((_QWORD *)lpMem + 1) = off_18058A818;
    sub_180006A60(lpMem + 40);
    *((_QWORD *)lpMem + 1) = &off_18058A810;
    LocalFree(*((HLOCAL *)lpMem + 3));
    sub_180111ECC(lpMem);
  }
  return v2;
}
