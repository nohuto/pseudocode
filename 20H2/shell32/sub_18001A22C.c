/*
 * XREFs of sub_18001A22C @ 0x18001A22C
 * Callers:
 *     sub_18001A16C @ 0x18001A16C (sub_18001A16C.c)
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     sub_18033FA74 @ 0x18033FA74 (sub_18033FA74.c)
 *     sub_18033FD00 @ 0x18033FD00 (sub_18033FD00.c)
 *     sub_18036ACD0 @ 0x18036ACD0 (sub_18036ACD0.c)
 *     sub_180386C10 @ 0x180386C10 (sub_180386C10.c)
 *     SHELL32_EncryptDirectory_0 @ 0x180386E24 (SHELL32_EncryptDirectory_0.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 *     sub_18047EE20 @ 0x18047EE20 (sub_18047EE20.c)
 *     sub_18048C4E0 @ 0x18048C4E0 (sub_18048C4E0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001A22C(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 162);
  if ( !v2 && lpMem )
  {
    GlobalFree(*((HGLOBAL *)lpMem + 80));
    v3 = (void *)*((_QWORD *)lpMem + 5);
    if ( v3 )
      CoTaskMemFree(v3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
