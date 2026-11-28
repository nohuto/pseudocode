/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x1800596A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> *p_spAppManager; // rdi
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+70h] [rbp+30h] BYREF

  spMessageService.ptr_ = 0LL;
  p_spAppManager = &this[-1]._spAppManager;
  v5.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  ((void (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveApplicationManager> *, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))p_spAppManager->ptr_[4].__vftable)(
    p_spAppManager,
    &GUID_00000000_0000_0000_c000_000000000046,
    &v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  Service = IUnknown_QueryService(
              v5.ptr_,
              &IID_IImmersiveWindowMessageService,
              &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
              (void **)&spMessageService.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( Service >= 0 )
    Service = spMessageService.ptr_->RequestHotkeys(
                spMessageService.ptr_,
                41u,
                s_Registrations,
                (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish & -(__int64)(p_spAppManager != 0LL)),
                (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  return (unsigned int)Service;
}
