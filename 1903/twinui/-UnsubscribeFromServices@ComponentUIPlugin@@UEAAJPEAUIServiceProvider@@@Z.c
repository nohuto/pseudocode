/*
 * XREFs of ?UnsubscribeFromServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801A2E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801A0874 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::UnsubscribeFromServices(ComponentUIPlugin *this, IServiceProvider *__formal)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  void *OwningThread; // rdi
  __int64 v5; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> viewDispatcherLocal; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+18h] BYREF

  viewDispatcherLocal.ptr_ = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  lock.sync_ = v3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    &viewDispatcherLocal,
    (const Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> *)&this->_cs.cs_.LockCount);
  OwningThread = this->_cs.cs_.OwningThread;
  v5 = *(_QWORD *)&this->_cs.cs_.LockCount;
  if ( v5 )
  {
    *(_QWORD *)&this->_cs.cs_.LockCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  this->_cs.cs_.OwningThread = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  ptr = viewDispatcherLocal.ptr_;
  if ( viewDispatcherLocal.ptr_ )
    ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *, void *))viewDispatcherLocal.ptr_->UnregisterForViewEvents)(
      viewDispatcherLocal.ptr_,
      OwningThread);
  if ( ptr )
    ptr->Release(ptr);
  return 0LL;
}
