/*
 * XREFs of ?_RegisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800343C8
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180033EE0 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::_RegisterMessages(
        HostedApplicationExperienceManager *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int LastError; // ebx
  UINT v6; // eax
  unsigned int v8; // edx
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
    v8 = 1244;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v4);
    goto LABEL_5;
  }
  v6 = RegisterWindowMessageW(L"HostedApplicationExperienceManager.ResetActivationTimeoutPolicyMessage");
  HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage = v6;
  if ( !v6 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x4E0u,
                  "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
    goto LABEL_5;
  }
  v4 = messageService.ptr_->Register(
         messageService.ptr_,
         v6,
         (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
         &this->m_messageServiceCookieResetActivationTimeoutPolicy);
  LastError = v4;
  if ( v4 < 0 )
  {
    v8 = 1249;
    goto LABEL_9;
  }
  LastError = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
  return LastError;
}
