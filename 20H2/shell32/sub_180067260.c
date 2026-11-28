/*
 * XREFs of sub_180067260 @ 0x180067260
 * Callers:
 *     sub_18006718C @ 0x18006718C (sub_18006718C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180067260(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18058F418;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 4) + 16LL))(*((_QWORD *)lpMem + 4));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
