/*
 * XREFs of sub_180484480 @ 0x180484480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180484480(LPVOID lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CAEF8;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_180071A98((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
