/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180036020
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180009958 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180035C40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     SHIsSameObject_1 @ 0x1800A8AE8 (SHIsSameObject_1.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(
        ShellTargetingTracker *this,
        IImmersiveMonitorManager *view,
        int change,
        IUnknown *eventArgs)
{
  IImmersiveMonitorManager *v6; // rcx
  _RTL_SRWLOCK *sync; // rcx
  IImmersiveMonitorManager *ptr; // rcx
  IImmersiveMonitorManager_vtbl *v10; // rax
  int v11; // ebx
  SHELL_TARGET_IDENTIFIER v12; // edx
  IImmersiveMonitorManager *v13; // rcx
  _RTL_SRWLOCK *v14; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp-10h] BYREF

  if ( change > 0 )
  {
    if ( change <= 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        &result,
        (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
      ptr = this->m_monitorManager.ptr_;
      if ( ptr && view )
      {
        if ( ptr == view )
          goto LABEL_24;
        v10 = ptr->__vftable;
        lock.sync_ = 0LL;
        v14 = 0LL;
        if ( v10->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&lock.sync_) >= 0 )
        {
          v11 = view->QueryInterface(view, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v14);
          if ( v11 >= 0 )
            (*(void (__fastcall **)(_RTL_SRWLOCK *))(v14->Value + 16))(v14);
          (*(void (__fastcall **)(_RTL_SRWLOCK *))(lock.sync_->Value + 16))(lock.sync_);
          if ( v11 >= 0 && lock.sync_ == v14 )
          {
LABEL_24:
            v12 = (SHELL_TARGET_IDENTIFIER)this->m_viewCollection.ptr_;
            if ( v12 == STI_APPLICATIONVIEW )
            {
              LODWORD(this->m_viewCollection.ptr_) = 0;
              v13 = this->m_monitorManager.ptr_;
              if ( v13 )
              {
                this->m_monitorManager.ptr_ = 0LL;
                v13->Release(v13);
              }
              ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)((char *)this - 120));
            }
            else
            {
              ShellTargetingTracker::UpdateTarget((ShellTargetingTracker *)((char *)this - 120), v12, 0LL);
            }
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
        (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
      if ( LODWORD(this->m_viewCollection.ptr_) != 1 || !SHIsSameObject_1(this->m_monitorManager.ptr_, view) )
      {
        LODWORD(this->m_viewCollection.ptr_) = 1;
        if ( this->m_monitorManager.ptr_ != view )
        {
          if ( view )
            view->AddRef(view);
          v6 = this->m_monitorManager.ptr_;
          this->m_monitorManager.ptr_ = view;
          if ( v6 )
            v6->Release(v6);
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
