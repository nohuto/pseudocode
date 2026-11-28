/*
 * XREFs of sub_180270A40 @ 0x180270A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180270A40(RTL_SRWLOCK *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rcx

  v4 = -2147467259;
  if ( a1[9].Ptr )
  {
    AcquireSRWLockShared(a1 + 6);
    Ptr = a1[9].Ptr;
    if ( Ptr )
      v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
    ReleaseSRWLockShared(a1 + 6);
  }
  return v4;
}
