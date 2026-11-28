/*
 * XREFs of ?UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801CB3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002A900 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPt.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015F440 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 *     ?ReleaseExclusive@CSRWLock@@QEAAXXZ @ 0x1801603A8 (-ReleaseExclusive@CSRWLock@@QEAAXXZ.c)
 *     ?AcquireExclusive@CSRWLock@@QEAAXXZ @ 0x1801603B0 (-AcquireExclusive@CSRWLock@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBamThrottleSettings::UnsubscribeFromServices(
        CBamThrottleSettings *this,
        IServiceProvider *pServiceProvider)
{
  _TP_TIMER *v4; // rcx
  int (__fastcall ***MySize)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *); // rbx
  IImmersiveMonitorManager *v6; // rdx
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorService; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+78h] [rbp+38h] BYREF

  spMonitorManager.ptr_ = 0LL;
  v4 = *(_TP_TIMER **)&this->gap18;
  if ( v4 )
  {
    SetThreadpoolTimer(v4, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)&this->gap18, 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)&this->gap18);
  }
  spShellHookService.ptr_ = 0LL;
  if ( *(_DWORD *)&this->_PreviousReport._MyTableSize )
  {
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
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
  IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWpnPlatform>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWpnPlatform> >)&spMonitorManager);
  CSRWLock::AcquireExclusive((PSRWLOCK)&this->marshaller_);
  v6 = (IImmersiveMonitorManager *)this->_PreviousReport._MySize;
  this->_PreviousReport._MySize = (unsigned __int64)spMonitorManager.ptr_;
  spMonitorManager.ptr_ = v6;
  CSRWLock::ReleaseExclusive((PSRWLOCK)&this->marshaller_);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitorManager);
  return 0LL;
}
