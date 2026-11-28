/*
 * XREFs of sub_180242260 @ 0x180242260
 * Callers:
 *     sub_180243C44 @ 0x180243C44 (sub_180243C44.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180242260(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B3EB8;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 4) + 16LL))(*((_QWORD *)lpMem + 4));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
