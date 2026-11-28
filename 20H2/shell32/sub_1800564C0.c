/*
 * XREFs of sub_1800564C0 @ 0x1800564C0
 * Callers:
 *     sub_18012D950 @ 0x18012D950 (sub_18012D950.c)
 *     sub_18012D960 @ 0x18012D960 (sub_18012D960.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800564C0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_18058EC90;
    *((_QWORD *)lpMem + 1) = off_18058EC68;
    *((_QWORD *)lpMem + 2) = off_18058EC40;
    v3 = *((_QWORD *)lpMem + 7);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = (HKEY)*((_QWORD *)lpMem + 8);
    if ( v4 )
      RegCloseKey(v4);
    v5 = (HKEY)*((_QWORD *)lpMem + 4);
    if ( v5 )
      RegCloseKey(v5);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
