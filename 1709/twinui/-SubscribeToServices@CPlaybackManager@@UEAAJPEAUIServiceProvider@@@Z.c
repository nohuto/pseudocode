/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z @ 0x18006FB5C (-GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18006FD1C (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18006FDD0 (-RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18006FE70 (-RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x180070768 (-Start@CAudioSrvMonitor@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1803894D0 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180389554 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1803895D8 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::SubscribeToServices(
        CPlaybackManager *this,
        IUIAutomationElement *pServiceProvider)
{
  int v4; // ebx
  CAudioSrvMonitor *v5; // rax
  CPlaybackManager *Flink_high; // rcx

  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>,
    pServiceProvider);
  v4 = CPlaybackManager::RegisterApplicationNotification(
         (CPlaybackManager *)((char *)this - 40),
         (IServiceProvider *)pServiceProvider);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification(
               (CPlaybackManager *)((char *)this - 40),
               (IServiceProvider *)pServiceProvider),
        v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification(
               (CPlaybackManager *)((char *)this - 40),
               (IServiceProvider *)pServiceProvider),
        v4 < 0)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>),
        v4 = ((__int64 (__fastcall *)(IUIAutomationElement *, SID *, GUID *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification> *))pServiceProvider->SetFocus)(
               pServiceProvider,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>),
        v4 < 0) )
  {
    if ( LODWORD(this->IServiceMonitorClient::__vftable) )
      CPlaybackManager::UnregisterApplicationNotification(
        (CPlaybackManager *)((char *)this - 40),
        (IServiceProvider *)pServiceProvider);
    if ( HIDWORD(this->IServiceMonitorClient::__vftable) )
      CPlaybackManager::UnregisterAppCrusherNotification(
        (CPlaybackManager *)((char *)this - 40),
        (IServiceProvider *)pServiceProvider);
    if ( LODWORD(this->_spServiceProvider.ptr_) )
      CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>);
  }
  else
  {
    v5 = (CAudioSrvMonitor *)operator new(0x20uLL);
    if ( v5 )
    {
      v5->__vftable = (CAudioSrvMonitor_vtbl *)CAudioSrvMonitor::`vftable';
      v5->m_scnAudioSrvSubscription = 0LL;
      v5->m_pClient = (IServiceMonitorClient *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification> & -(__int64)(this != (CPlaybackManager *)40));
      v5->m_bFirstNotification = 1;
      v5->m_dwCurrentState = 1;
    }
    this->_cs.cs_.DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)v5;
    if ( v5 )
    {
      CAudioSrvMonitor::Start(v5);
      Flink_high = (CPlaybackManager *)HIDWORD(this->_cs.cs_.DebugInfo->ProcessLocksList.Flink);
      LOBYTE(this->_cs.cs_.LockCount) = (_DWORD)Flink_high == 4;
      if ( (_DWORD)Flink_high == 4 )
        CPlaybackManager::GetPBMBindingHandle(Flink_high, (void **)&this->_spAppArrayService.ptr_);
    }
  }
  return (unsigned int)v4;
}
