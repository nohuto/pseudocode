/*
 * XREFs of ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005BCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::SubscribeToServices(
        CApplicationPreLaunch *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rbx
  CCriticalFailureHandler *v5; // r9
  int v6; // ebx
  unsigned __int64 *v8; // [rsp+28h] [rbp-10h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spApplicationNotificationService; // [rsp+40h] [rbp+8h] BYREF

  p_marshaller = &this->marshaller_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  LODWORD(spApplicationNotificationService.ptr_) = pServiceProvider->QueryService(
                                                     pServiceProvider,
                                                     (const _GUID *)&SID_ImmersiveApplicationArrayService,
                                                     &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                                                     (void **)p_marshaller);
  if ( CRVPrivate::_VerifyCriticalResult(
         (HRESULT *)&spApplicationNotificationService,
         L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
         0x2D5u,
         v5,
         0LL,
         v8) )
  {
    spApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
    v6 = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spApplicationNotificationService);
    if ( v6 >= 0 )
      v6 = spApplicationNotificationService.ptr_->Register(
             spApplicationNotificationService.ptr_,
             (IImmersiveApplicationNotification *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._dwApplicationNotificationCookie >> 64)),
             (unsigned int *)&this->gap18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  else
  {
    return LODWORD(spApplicationNotificationService.ptr_);
  }
  return (unsigned int)v6;
}
