/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z @ 0x1800623A8 (-GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z.c)
 *     ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x180062438 (-Start@CAudioSrvMonitor@@QEAAJXZ.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180062544 (-RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800625D8 (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18006274C (-RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180357A0C (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180357A98 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x180357B24 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  CAudioSrvMonitor *v5; // rax
  CPlaybackManager *v6; // rcx
  bool v7; // al

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IServiceProvider> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>,
    pServiceProvider);
  v4 = CPlaybackManager::RegisterApplicationNotification((CPlaybackManager *)((char *)this - 40), pServiceProvider);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), pServiceProvider),
        v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification(
               (CPlaybackManager *)((char *)this - 40),
               pServiceProvider),
        v4 < 0)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>),
        v4 = pServiceProvider->QueryService(
               pServiceProvider,
               (const _GUID *)&SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>),
        v4 < 0) )
  {
    if ( LODWORD(this->IServiceMonitorClient::__vftable) )
      CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), pServiceProvider);
    if ( HIDWORD(this->IServiceMonitorClient::__vftable) )
      CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), pServiceProvider);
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
      v7 = HIDWORD(this->_cs.cs_.DebugInfo->ProcessLocksList.Flink) == 4;
      LOBYTE(this->_cs.cs_.LockCount) = v7;
      if ( v7 )
        CPlaybackManager::GetPBMBindingHandle(v6, (void **)&this->_spAppArrayService.ptr_);
    }
  }
  return (unsigned int)v4;
}
