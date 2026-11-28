/*
 * XREFs of ?ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z @ 0x180231CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::ShutdownServices(RTL_SRWLOCK *this, struct IProfferService *a2)
{
  char *i; // rdi
  __int64 v5; // rcx
  __int64 result; // rax

  AcquireSRWLockExclusive(this + 3);
  for ( i = 0LL; i < this[5].Ptr; ++i )
  {
    v5 = *((_QWORD *)this[4].Ptr + (_QWORD)i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 152LL))(v5);
  }
  ReleaseSRWLockExclusive(this + 3);
  result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
             a2,
             LODWORD(this[8].Ptr));
  if ( (int)result >= 0 )
    LODWORD(this[8].Ptr) = 0;
  return result;
}
