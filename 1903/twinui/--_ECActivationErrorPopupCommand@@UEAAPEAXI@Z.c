/*
 * XREFs of ??_ECActivationErrorPopupCommand@@UEAAPEAXI@Z @ 0x180120BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CActivationErrorPopupCommand *__fastcall CActivationErrorPopupCommand::`vector deleting destructor'(
        CActivationErrorPopupCommand *this,
        char a2)
{
  IPopupCommandHandler *ptr; // rcx

  ptr = this->_spCommandHandler.ptr_;
  if ( ptr )
  {
    this->_spCommandHandler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
