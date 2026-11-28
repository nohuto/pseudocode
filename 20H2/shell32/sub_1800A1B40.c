/*
 * XREFs of sub_1800A1B40 @ 0x1800A1B40
 * Callers:
 *     sub_1801317A0 @ 0x1801317A0 (sub_1801317A0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A1B40(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805992A0;
    *((_QWORD *)lpMem + 1) = off_180599278;
    LocalFree(*((HLOCAL *)lpMem + 3));
    LocalFree(*((HLOCAL *)lpMem + 5));
    LocalFree(*((HLOCAL *)lpMem + 6));
    v3 = (void *)*((_QWORD *)lpMem + 7);
    if ( v3 != (void *)-1LL )
      CoTaskMemFree(v3);
    CoTaskMemFree(*((LPVOID *)lpMem + 8));
    *((_QWORD *)lpMem + 8) = 0LL;
    CoTaskMemFree(*((LPVOID *)lpMem + 9));
    *((_QWORD *)lpMem + 9) = 0LL;
    *((_DWORD *)lpMem + 20) = 0;
    CoTaskMemFree(*((LPVOID *)lpMem + 11));
    *((_QWORD *)lpMem + 11) = 0LL;
    sub_180111ECC(lpMem);
  }
  return v2;
}
