/*
 * XREFs of sub_18022C260 @ 0x18022C260
 * Callers:
 *     SHELL32_944 @ 0x18022E310 (SHELL32_944.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18022B998 @ 0x18022B998 (sub_18022B998.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022C260(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B3730;
    sub_18022B998((__int64)lpMem);
    v3 = (void *)*((_QWORD *)lpMem + 3);
    if ( v3 )
      CloseHandle(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
