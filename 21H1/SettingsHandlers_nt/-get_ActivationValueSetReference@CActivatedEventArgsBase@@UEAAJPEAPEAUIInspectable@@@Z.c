/*
 * XREFs of ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801CBBB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivatedEventArgsBase::get_ActivationValueSetReference(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  RTL_SRWLOCK *v4; // rbx
  struct IInspectable *Ptr; // rcx

  v4 = this + 12;
  AcquireSRWLockShared(this + 12);
  *a2 = 0LL;
  Ptr = (struct IInspectable *)this[7].Ptr;
  if ( Ptr )
  {
    ((void (__fastcall *)(struct IInspectable *))Ptr->lpVtbl->AddRef)(Ptr);
    Ptr = (struct IInspectable *)this[7].Ptr;
  }
  *a2 = Ptr;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
