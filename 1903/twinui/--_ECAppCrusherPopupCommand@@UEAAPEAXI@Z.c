/*
 * XREFs of ??_ECAppCrusherPopupCommand@@UEAAPEAXI@Z @ 0x18012D530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

EDPPopupCommand *__fastcall CAppCrusherPopupCommand::`vector deleting destructor'(EDPPopupCommand *this, char a2)
{
  IPopupCommandHandler *ptr; // rcx

  ptr = this->_spHandler.ptr_;
  if ( ptr )
  {
    this->_spHandler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
