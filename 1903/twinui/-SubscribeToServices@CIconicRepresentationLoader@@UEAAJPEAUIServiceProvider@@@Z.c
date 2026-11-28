/*
 * XREFs of ?SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x180059830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SubscribeToServices(
        CIconicRepresentationLoader *this,
        IServiceProvider *pServiceProvider)
{
  int v3; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spWindowMessageService; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  spWindowMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWindowMessageService);
  if ( pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spWindowMessageService) >= 0 )
  {
    v3 = spWindowMessageService.ptr_->Register(
           spWindowMessageService.ptr_,
           803u,
           (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (CIconicRepresentationLoader *)24)),
           (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveIconicBitmap,IImmersiveBackstackNotification>);
    if ( v3 >= 0 )
    {
      v3 = spWindowMessageService.ptr_->Register(
             spWindowMessageService.ptr_,
             798u,
             (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (CIconicRepresentationLoader *)24)),
             (unsigned int *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::IImmersiveIconicBitmap::IUnknown::__vftable
                            + 4));
      if ( v3 >= 0 )
        v3 = spWindowMessageService.ptr_->RegisterDwmIconicThumbnailWindow(spWindowMessageService.ptr_);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWindowMessageService);
  return (unsigned int)v3;
}
