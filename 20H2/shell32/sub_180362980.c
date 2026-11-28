/*
 * XREFs of sub_180362980 @ 0x180362980
 * Callers:
 *     sub_180133AC0 @ 0x180133AC0 (sub_180133AC0.c)
 *     sub_18035FEEC @ 0x18035FEEC (sub_18035FEEC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180362980(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805A94C0;
    *((_QWORD *)lpMem + 1) = off_1805A9538;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
