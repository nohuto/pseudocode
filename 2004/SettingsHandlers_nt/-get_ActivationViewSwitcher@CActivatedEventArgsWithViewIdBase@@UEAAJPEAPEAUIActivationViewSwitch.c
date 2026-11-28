/*
 * XREFs of ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1801CDC10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsWithViewIdBase::get_ActivationViewSwitcher(RTL_SRWLOCK *this, PVOID *a2)
{
  RTL_SRWLOCK *v4; // rdi
  PVOID Ptr; // rcx
  unsigned int v6; // ebx

  v4 = this + 5;
  AcquireSRWLockShared(this + 5);
  *a2 = 0LL;
  Ptr = this[2].Ptr;
  v6 = Ptr == 0LL ? 0x80004002 : 0;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
    *a2 = this[2].Ptr;
    v6 = 0;
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v6;
}
