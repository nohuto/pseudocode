/*
 * XREFs of sub_1804A8780 @ 0x1804A8780
 * Callers:
 *     sub_1804A855C @ 0x1804A855C (sub_1804A855C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A8780(LPVOID lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 9);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CC848;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    sub_180111ECC(lpMem);
  }
  return v2;
}
