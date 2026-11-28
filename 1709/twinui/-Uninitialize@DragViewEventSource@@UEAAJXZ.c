/*
 * XREFs of ?Uninitialize@DragViewEventSource@@UEAAJXZ @ 0x180231860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource::Uninitialize(DragViewEventSource *this)
{
  _RTL_SRWLOCK *ptr; // rbx
  IDragViewEventHandler *v3; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  ptr = (_RTL_SRWLOCK *)this->_spHandler.ptr_;
  lock.sync_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lock);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_sourceLock.SRWLock_);
  v3 = this->_spHandler.ptr_;
  if ( v3 )
  {
    this->_spHandler.ptr_ = 0LL;
    v3->Release(v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( ptr )
    (*(void (__fastcall **)(_RTL_SRWLOCK *))(ptr->Value + 16))(ptr);
  return 0LL;
}
