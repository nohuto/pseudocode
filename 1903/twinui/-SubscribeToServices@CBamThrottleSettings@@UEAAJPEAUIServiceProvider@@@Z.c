/*
 * XREFs of ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800423B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::SubscribeToServices(
        CBamThrottleSettings *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  CCriticalFailureHandler *v5; // r9
  __int64 (__fastcall ***MySize)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *); // rbx
  unsigned __int64 *v8; // [rsp+28h] [rbp-18h]
  HRESULT hr; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorService; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+88h] [rbp+48h] BYREF

  spShellHookService.ptr_ = 0LL;
  spMonitorService.ptr_ = 0LL;
  if ( LODWORD(this->_MaximizedWindow) )
  {
    v4 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    hr = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService);
    if ( CRVPrivate::_VerifyCriticalResult(
           &hr,
           L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
           0x1B4u,
           v5,
           0LL,
           v8) )
    {
      spShellHookService.ptr_->Register(
        spShellHookService.ptr_,
        s_rgShellHookMessages_2,
        7u,
        (IImmersiveShellHookNotification *)((unsigned __int64)&this->gap60 & -(__int64)(this != (CBamThrottleSettings *)40)),
        (unsigned int *)&this->_PreviousReport._MyTableSize);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_PreviousReport._MySize);
    v4 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&this->_PreviousReport._MySize);
    if ( v4 >= 0 )
    {
      MySize = (__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *))this->_PreviousReport._MySize;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorService);
      v4 = (**MySize)(MySize, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &spMonitorService);
      if ( v4 >= 0 )
        v4 = spMonitorService.ptr_->Register(
               spMonitorService.ptr_,
               (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings> > & -(__int64)(this != (CBamThrottleSettings *)40)),
               (unsigned int *)(&this->_PreviousReport._MyKeyEq + 1));
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
  return (unsigned int)v4;
}
