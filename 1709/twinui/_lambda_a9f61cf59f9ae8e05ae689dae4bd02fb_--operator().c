/*
 * XREFs of _lambda_a9f61cf59f9ae8e05ae689dae4bd02fb_::operator() @ 0x18017E0C4
 * Callers:
 *     _lambda_a9f61cf59f9ae8e05ae689dae4bd02fb_::_lambda_invoker_cdecl_ @ 0x18017D440 (_lambda_a9f61cf59f9ae8e05ae689dae4bd02fb_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_a9f61cf59f9ae8e05ae689dae4bd02fb_::operator()(
        _TP_CALLBACK_INSTANCE *context,
        IServiceProvider *__formal,
        _TP_TIMER *a3,
        ...)
{
  unsigned int v3; // edi
  int Instance; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v6; // eax
  void *v7; // rcx
  unsigned int v8; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> messageService; // [rsp+68h] [rbp+20h] BYREF
  va_list messageServicea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(messageServicea, a3);
  messageService.ptr_ = va_arg(va1, IImmersiveWindowMessageService *);
  serviceProvider.ptr_ = __formal;
  v3 = (unsigned int)a3;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    serviceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&serviceProvider.ptr_);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x38Au,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        Instance);
LABEL_10:
      CoUninitialize();
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
      return;
    }
    messageService.ptr_ = 0LL;
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)messageServicea);
    v6 = ptr->QueryService(
           ptr,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (void **)&messageService.ptr_);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      v6 = messageService.ptr_->PostMessageW(
             messageService.ptr_,
             HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage,
             v3,
             0LL);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)messageServicea);
        goto LABEL_10;
      }
      v8 = 912;
    }
    else
    {
      v8 = 909;
    }
    wil::details::in1diag3::_Log_Hr(
      v7,
      v8,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v6);
    goto LABEL_9;
  }
}
