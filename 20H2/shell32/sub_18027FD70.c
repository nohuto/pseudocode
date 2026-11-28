/*
 * XREFs of sub_18027FD70 @ 0x18027FD70
 * Callers:
 *     sub_18027E600 @ 0x18027E600 (sub_18027E600.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027FD70(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 3);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805A7428;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
