/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z @ 0x1803639E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

RemoteAppPrivilegedOperationBroker *__fastcall RemoteAppPrivilegedOperationBroker::`scalar deleting destructor'(
        RemoteAppPrivilegedOperationBroker *this,
        char a2)
{
  IPrivilegedArrangementOperations *ptr; // rcx
  IPrivilegedPresentationOperations *v5; // rcx

  ptr = this->_spArrangementOperations.ptr_;
  if ( ptr )
  {
    this->_spArrangementOperations.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_spPresentationOperations.ptr_;
  if ( v5 )
  {
    this->_spPresentationOperations.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
