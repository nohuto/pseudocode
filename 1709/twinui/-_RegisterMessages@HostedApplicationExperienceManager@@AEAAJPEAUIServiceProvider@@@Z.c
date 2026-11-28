/*
 * XREFs of ?_RegisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800690B8
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180069190 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::_RegisterMessages(
        HostedApplicationExperienceManager *this,
        IServiceProvider *serviceProvider)
{
  int v4; // eax
  unsigned int LastError; // ebx
  UINT v6; // eax
  __int64 v7; // rdx
  IImmersiveWindowMessageNotification *v8; // r8
  unsigned int *p_m_messageServiceCookieResetActivationTimeoutPolicy; // r9
  HRESULT (__fastcall *Register)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v11; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> messageService; // [rsp+58h] [rbp+10h] BYREF

  messageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&messageService);
  LastError = v4;
  if ( v4 < 0 )
  {
    v13 = v4;
    v14 = 973;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v13);
    goto LABEL_7;
  }
  v6 = RegisterWindowMessageW(L"HostedApplicationExperienceManager.ResetActivationTimeoutPolicyMessage");
  v7 = v6;
  HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage = v6;
  if ( !v6 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x3D1u,
                  "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
    goto LABEL_7;
  }
  v8 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL));
  p_m_messageServiceCookieResetActivationTimeoutPolicy = &this->m_messageServiceCookieResetActivationTimeoutPolicy;
  Register = messageService.ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveWindowMessageService::Register )
    v11 = CImmersiveWindowMessageService::Register(
            (CImmersiveWindowMessageService *)messageService.ptr_,
            v7,
            v8,
            p_m_messageServiceCookieResetActivationTimeoutPolicy);
  else
    v11 = Register(messageService.ptr_, v7, v8, p_m_messageServiceCookieResetActivationTimeoutPolicy);
  LastError = v11;
  if ( v11 < 0 )
  {
    v13 = v11;
    v14 = 978;
    goto LABEL_12;
  }
  LastError = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
  return LastError;
}
