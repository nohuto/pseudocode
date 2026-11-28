/*
 * XREFs of ?UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017C780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBamThrottleSettings::UnsubscribeFromServices(
        CBamThrottleSettings *this,
        IServiceProvider *pServiceProvider)
{
  IMarshal *ptr; // rcx
  int (__fastcall ***MySize)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *); // rbx
  IImmersiveMonitorManager *v6; // rdx
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorService; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+78h] [rbp+38h] BYREF

  spMonitorManager.ptr_ = 0LL;
  ptr = this->marshaller_.ptr_;
  if ( ptr )
  {
    SetThreadpoolTimer((PTP_TIMER)ptr, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks((PTP_TIMER)this->marshaller_.ptr_, 1);
    CloseThreadpoolTimer((PTP_TIMER)this->marshaller_.ptr_);
  }
  spShellHookService.ptr_ = 0LL;
  if ( *(_DWORD *)&this->_PreviousReport._MyTableSize )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService) >= 0 )
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, *(unsigned int *)&this->_PreviousReport._MyTableSize);
  }
  if ( *(_DWORD *)(&this->_PreviousReport._MyKeyEq + 1) )
  {
    spMonitorService.ptr_ = 0LL;
    MySize = (int (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *))this->_PreviousReport._MySize;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorService);
    if ( (**MySize)(MySize, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &spMonitorService) >= 0 )
      spMonitorService.ptr_->Unregister(spMonitorService.ptr_, *(_DWORD *)(&this->_PreviousReport._MyKeyEq + 1));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings> >);
  v6 = (IImmersiveMonitorManager *)this->_PreviousReport._MySize;
  this->_PreviousReport._MySize = (unsigned __int64)spMonitorManager.ptr_;
  spMonitorManager.ptr_ = v6;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings> >);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  return 0LL;
}
