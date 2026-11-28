/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006FE00
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18006E9A4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180071C7C (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(
        ShellTargetingTracker *this,
        IImmersiveMonitorManager *view,
        int change,
        IUnknown *eventArgs)
{
  IImmersiveMonitorManager *ptr; // rcx
  IImmersiveMonitorManager_vtbl *v8; // rax
  int v9; // ebx
  _RTL_SRWLOCK *sync; // rcx
  IImmersiveMonitorManager *v11; // rcx
  SHELL_TARGET_IDENTIFIER v12; // edx
  _RTL_SRWLOCK *v13; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp-10h] BYREF

  if ( change > 0 )
  {
    if ( change <= 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        &result,
        (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>);
      ptr = this->m_monitorManager.ptr_;
      if ( ptr && view )
      {
        if ( ptr == view )
          goto LABEL_24;
        v8 = ptr->__vftable;
        lock.sync_ = 0LL;
        v13 = 0LL;
        if ( v8->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&lock.sync_) >= 0 )
        {
          v9 = view->QueryInterface(view, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v13);
          if ( v9 >= 0 )
            (*((void (__fastcall **)(_RTL_SRWLOCK *))v13->Ptr + 2))(v13);
          (*((void (__fastcall **)(_RTL_SRWLOCK *))lock.sync_->Ptr + 2))(lock.sync_);
          if ( v9 >= 0 && lock.sync_ == v13 )
          {
LABEL_24:
            v12 = (SHELL_TARGET_IDENTIFIER)this->m_viewCollection.ptr_;
            if ( v12 == STI_APPLICATIONVIEW )
              v12 = STI_NONE;
            ShellTargetingTracker::UpdateTarget((ShellTargetingTracker *)((char *)this - 120), v12, 0LL);
          }
        }
      }
      sync = result.sync_;
    }
    else
    {
      if ( change != 7 )
        return 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        &lock,
        (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>);
      if ( LODWORD(this->m_viewCollection.ptr_) != 1 || !(unsigned int)SHIsSameObject(this->m_monitorManager.ptr_, view) )
      {
        LODWORD(this->m_viewCollection.ptr_) = 1;
        v11 = this->m_monitorManager.ptr_;
        if ( v11 != view )
        {
          if ( view )
          {
            view->AddRef(view);
            v11 = this->m_monitorManager.ptr_;
          }
          this->m_monitorManager.ptr_ = view;
          if ( v11 )
            v11->Release(v11);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)((char *)this - 120));
      }
      sync = lock.sync_;
    }
    if ( sync )
      ReleaseSRWLockExclusive(sync);
  }
  return 0LL;
}
