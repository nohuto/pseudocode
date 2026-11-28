/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x1800A1B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029E40 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  IUnknown **GITSitePtr; // rax
  HRESULT Service; // ebx
  IImmersiveWindowMessageNotification *v4; // r9
  HRESULT (__fastcall *RequestHotkeys)(IImmersiveWindowMessageService *, unsigned int, const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  HRESULT v6; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+48h] [rbp+10h] BYREF

  spMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CImmersiveHotkeyNotification *)((char *)this - 40),
                 (Microsoft::WRL::FtmBase **)&result);
  Service = IUnknown_QueryService(
              *GITSitePtr,
              &IID_IImmersiveWindowMessageService,
              &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
              (void **)&spMessageService.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service >= 0 )
  {
    v4 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveHotkeyNotification *)40));
    RequestHotkeys = spMessageService.ptr_->RequestHotkeys;
    if ( (char *)RequestHotkeys == (char *)CImmersiveWindowMessageService::RequestHotkeys )
      v6 = CImmersiveWindowMessageService::RequestHotkeys(
             (CImmersiveWindowMessageService *)spMessageService.ptr_,
             0x25u,
             s_Registrations,
             v4,
             (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8);
    else
      v6 = ((__int64 (__fastcall *)(IImmersiveWindowMessageService *, __int64, const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, IImmersiveWindowMessageNotification *))RequestHotkeys)(
             spMessageService.ptr_,
             37LL,
             s_Registrations,
             v4);
    Service = v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  return (unsigned int)Service;
}
