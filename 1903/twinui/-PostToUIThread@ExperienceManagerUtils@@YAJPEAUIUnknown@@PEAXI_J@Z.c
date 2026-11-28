/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180059B44
 * Callers:
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x180058E10 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     _lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_::_lambda_invoker_cdecl_ @ 0x180059B20 (_lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_--_lambda_invoker_cdecl_.c)
 *     _lambda_58955a987af6052fc092d1eb98056889_::_lambda_invoker_cdecl_ @ 0x180205520 (_lambda_58955a987af6052fc092d1eb98056889_--_lambda_invoker_cdecl_.c)
 *     ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1802136F0 (-OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperie.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        IImmersiveWindowMessageService *context,
        unsigned __int64 msg,
        unsigned int lParam,
        __int64 unkServiceProvider)
{
  int Instance; // eax
  unsigned int v8; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> messageService; // [rsp+50h] [rbp+8h] BYREF

  messageService.ptr_ = context;
  v14 = -2LL;
  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceProvider.ptr_);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF7u,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      Instance);
    goto LABEL_6;
  }
  messageService.ptr_ = 0LL;
  ptr = serviceProvider.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
  v10 = ptr->QueryService(
          ptr,
          &IID_IImmersiveWindowMessageService,
          &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
          (void **)&messageService.ptr_);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 251;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v10);
    goto LABEL_5;
  }
  v10 = messageService.ptr_->PostMessageW(messageService.ptr_, lParam, msg, unkServiceProvider);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 252;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  return v8;
}
