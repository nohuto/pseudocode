/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005A6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029880 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029B00 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  unsigned int *p_parrayT; // r9
  __int64 (__fastcall *RequestPowerSettingNotification)(CImmersiveWindowMessageService *, const _GUID *, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  IImmersiveWindowMessageNotification *v7; // r8
  int v8; // eax
  unsigned int *v9; // r8
  HRESULT (__fastcall *RequestWTSSessionNotification)(IImmersiveWindowMessageService *, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  IImmersiveWindowMessageNotification *v11; // rdx
  int v12; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMsgService; // [rsp+58h] [rbp+10h] BYREF

  spMsgService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMsgService);
  if ( v4 >= 0 )
  {
    p_parrayT = (unsigned int *)&this->_eventSinks._spaSinks._parrayT;
    RequestPowerSettingNotification = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, const _GUID *, IImmersiveWindowMessageNotification *, unsigned int *))spMsgService.ptr_->RequestPowerSettingNotification;
    v7 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CImmersiveSessionIdleDetector *)24));
    v8 = RequestPowerSettingNotification == CImmersiveWindowMessageService::RequestPowerSettingNotification
       ? CImmersiveWindowMessageService::RequestPowerSettingNotification(
           (CImmersiveWindowMessageService *)spMsgService.ptr_,
           &GUID_SESSION_DISPLAY_STATUS,
           v7,
           p_parrayT)
       : RequestPowerSettingNotification(
           (CImmersiveWindowMessageService *)spMsgService.ptr_,
           &GUID_SESSION_DISPLAY_STATUS,
           v7,
           p_parrayT);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = (unsigned int *)&this->_eventSinks._spaSinks._parrayT + 1;
      RequestWTSSessionNotification = spMsgService.ptr_->RequestWTSSessionNotification;
      v11 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CImmersiveSessionIdleDetector *)24));
      if ( (char *)RequestWTSSessionNotification == (char *)CImmersiveWindowMessageService::RequestWTSSessionNotification )
        v12 = CImmersiveWindowMessageService::RequestWTSSessionNotification(
                (CImmersiveWindowMessageService *)spMsgService.ptr_,
                v11,
                v9);
      else
        v12 = RequestWTSSessionNotification(spMsgService.ptr_, v11, v9);
      v4 = v12;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  return (unsigned int)v4;
}
