/*
 * XREFs of ?Uninitialize@DragViewEventSource@@UEAAJXZ @ 0x1801F37C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource::Uninitialize(DragViewEventSource *this)
{
  _RTL_SRWLOCK *ptr; // rbx
  IDragViewEventHandler *v3; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  ptr = (_RTL_SRWLOCK *)this->_spHandler.ptr_;
  lock.sync_ = ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&lock);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_sourceLock.SRWLock_);
  v3 = this->_spHandler.ptr_;
  if ( v3 )
  {
    this->_spHandler.ptr_ = 0LL;
    v3->Release(v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( ptr )
    (*((void (__fastcall **)(_RTL_SRWLOCK *))ptr->Ptr + 2))(ptr);
  return 0LL;
}
