/*
 * XREFs of ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005B090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029880 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuietHoursManager::SubscribeToServices(
        CQuietHoursManager *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  unsigned int *v5; // r9
  IImmersiveWindowMessageNotification *v6; // r8
  __int64 (__fastcall *RequestPowerSettingNotification)(CImmersiveWindowMessageService *, const _GUID *, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v8; // eax
  unsigned int *v9; // r9
  IImmersiveWindowMessageNotification *v10; // r8
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v12; // eax
  unsigned int *v13; // r9
  IImmersiveWindowMessageNotification *v14; // r8
  HRESULT (__fastcall *v15)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v16; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMsgService; // [rsp+48h] [rbp+10h] BYREF

  spMsgService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMsgService);
  if ( v4 >= 0 )
  {
    v5 = (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8;
    v6 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celem & -(__int64)(this != (CQuietHoursManager *)40));
    RequestPowerSettingNotification = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, const _GUID *, IImmersiveWindowMessageNotification *, unsigned int *))spMsgService.ptr_->RequestPowerSettingNotification;
    v8 = RequestPowerSettingNotification == CImmersiveWindowMessageService::RequestPowerSettingNotification
       ? CImmersiveWindowMessageService::RequestPowerSettingNotification(
           (CImmersiveWindowMessageService *)spMsgService.ptr_,
           &GUID_SESSION_USER_PRESENCE,
           v6,
           v5)
       : RequestPowerSettingNotification(
           (CImmersiveWindowMessageService *)spMsgService.ptr_,
           &GUID_SESSION_USER_PRESENCE,
           v6,
           v5);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = (unsigned int *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3);
      v10 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celem & -(__int64)(this != (CQuietHoursManager *)40));
      Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))spMsgService.ptr_->Register;
      v12 = Register == CImmersiveWindowMessageService::Register
          ? CImmersiveWindowMessageService::Register(
              (CImmersiveWindowMessageService *)spMsgService.ptr_,
              0x1Eu,
              v10,
              v9)
          : Register((CImmersiveWindowMessageService *)spMsgService.ptr_, 30u, v10, v9);
      v4 = v12;
      if ( v12 >= 0 )
      {
        v13 = (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10;
        v14 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celem & -(__int64)(this != (CQuietHoursManager *)40));
        v15 = spMsgService.ptr_->Register;
        if ( (char *)v15 == (char *)CImmersiveWindowMessageService::Register )
          v16 = CImmersiveWindowMessageService::Register(
                  (CImmersiveWindowMessageService *)spMsgService.ptr_,
                  0x1Au,
                  v14,
                  v13);
        else
          v16 = v15(spMsgService.ptr_, 26u, v14, v13);
        v4 = v16;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  return (unsigned int)v4;
}
