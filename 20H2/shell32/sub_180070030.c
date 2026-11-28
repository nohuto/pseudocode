/*
 * XREFs of sub_180070030 @ 0x180070030
 * Callers:
 *     sub_18006FBB0 @ 0x18006FBB0 (sub_18006FBB0.c)
 *     sub_18006FE70 @ 0x18006FE70 (sub_18006FE70.c)
 *     sub_180132340 @ 0x180132340 (sub_180132340.c)
 *     sub_1802F8560 @ 0x1802F8560 (sub_1802F8560.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180070030(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_18058F908;
    *((_QWORD *)lpMem + 1) = off_18058F8E8;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
