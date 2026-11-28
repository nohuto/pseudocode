/*
 * XREFs of ?SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x180029730 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::SubscribeToServices(
        CEdgeUiDeviceManager *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  unsigned __int64 *p_celem; // r9
  IImmersiveWindowMessageNotification *v6; // rdx
  HRESULT (__fastcall *RequestPointerDeviceNotification)(IImmersiveWindowMessageService *, IImmersiveWindowMessageNotification *, const IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE, unsigned int *); // rax
  int v8; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+48h] [rbp+10h] BYREF

  spMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMessageService);
  if ( v4 >= 0 )
  {
    p_celem = &this->_rgEdgeUiManagers._celem;
    v6 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._parrayT & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rgEdgeUiManagers._parrayT >> 64));
    RequestPointerDeviceNotification = spMessageService.ptr_->RequestPointerDeviceNotification;
    if ( (char *)RequestPointerDeviceNotification == (char *)CImmersiveWindowMessageService::RequestPointerDeviceNotification )
      v8 = CImmersiveWindowMessageService::RequestPointerDeviceNotification(
             (CImmersiveWindowMessageService *)spMessageService.ptr_,
             v6,
             PDNT_DEVICECHANGE,
             (unsigned int *)p_celem);
    else
      v8 = RequestPointerDeviceNotification(spMessageService.ptr_, v6, PDNT_DEVICECHANGE, (unsigned int *)p_celem);
    v4 = v8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  return (unsigned int)v4;
}
