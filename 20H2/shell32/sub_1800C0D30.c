/*
 * XREFs of sub_1800C0D30 @ 0x1800C0D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C0D30(RTL_SRWLOCK *a1, _QWORD *a2)
{
  PVOID Ptr; // rcx

  AcquireSRWLockShared(a1 + 4);
  Ptr = a1[5].Ptr;
  *a2 = Ptr;
  if ( Ptr )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
  ReleaseSRWLockShared(a1 + 4);
  return *a2 == 0LL ? 0x80004005 : 0;
}
