/*
 * XREFs of ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002C2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002A900 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPt.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015F440 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::SubscribeToServices(
        CBamThrottleSettings *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  CCriticalFailureHandler *v5; // r9
  unsigned __int64 *p_MySize; // r14
  IServiceProvider_vtbl *v7; // rbx
  Microsoft::WRL::ComPtr<IWpnPlatform> *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall **v10)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IWpnPlatform> *); // rbx
  Microsoft::WRL::ComPtr<IWpnPlatform> *v11; // rax
  unsigned __int64 *v13; // [rsp+28h] [rbp-30h]
  HRESULT hr; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorService; // [rsp+78h] [rbp+20h] BYREF

  spShellHookService.ptr_ = 0LL;
  spMonitorService.ptr_ = 0LL;
  if ( LODWORD(this->_MaximizedWindow) )
  {
    v4 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
    hr = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService);
    if ( CRVPrivate::_VerifyCriticalResult(
           &hr,
           L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettings.cpp",
           0x18Au,
           v5,
           0LL,
           v13) )
    {
      spShellHookService.ptr_->Register(
        spShellHookService.ptr_,
        s_rgShellHookMessages_2,
        7u,
        (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification> & -(__int64)(this != (CBamThrottleSettings *)40)),
        (unsigned int *)&this->_PreviousReport._MyTableSize);
    }
    p_MySize = &this->_PreviousReport._MySize;
    v7 = pServiceProvider->__vftable;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWpnPlatform>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWpnPlatform> >)&this->_PreviousReport._MySize);
    v4 = v7->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&v8->ptr_);
    if ( v4 >= 0 )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))*p_MySize;
      v10 = *(__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IWpnPlatform> *))*p_MySize;
      v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWpnPlatform>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWpnPlatform> >)&spMonitorService);
      v4 = (*v10)(v9, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, v11);
      if ( v4 >= 0 )
        v4 = spMonitorService.ptr_->Register(
               spMonitorService.ptr_,
               (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._ForegroundWindow >> 64)),
               (unsigned int *)(&this->_PreviousReport._MyKeyEq + 1));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitorService);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
  return (unsigned int)v4;
}
