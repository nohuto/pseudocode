/*
 * XREFs of _lambda_a75d315f963833cb17b354cf2ef1fdfd_::operator() @ 0x18013465C
 * Callers:
 *     _lambda_a75d315f963833cb17b354cf2ef1fdfd_::_lambda_invoker_cdecl_ @ 0x180131400 (_lambda_a75d315f963833cb17b354cf2ef1fdfd_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_a75d315f963833cb17b354cf2ef1fdfd_::operator()(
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
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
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
        0x499u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        Instance);
LABEL_10:
      CoUninitialize();
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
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
      v8 = 1183;
    }
    else
    {
      v8 = 1180;
    }
    wil::details::in1diag3::_Log_Hr(
      v7,
      v8,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v6);
    goto LABEL_9;
  }
}
