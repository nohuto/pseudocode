/*
 * XREFs of ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x1803FFB50
 * Callers:
 *     _lambda_fbffb999302a6ec5b6c407c8255d449c_::_lambda_invoker_cdecl_ @ 0x1803F5FB0 (_lambda_fbffb999302a6ec5b6c407c8255d449c_--_lambda_invoker_cdecl_.c)
 *     _lambda_8ada2f3c931438f041d1133dbe862021_::operator() @ 0x18040120C (_lambda_8ada2f3c931438f041d1133dbe862021_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PostImmersiveShellMessage(unsigned int uiMessage, unsigned __int64 pContext)
{
  int Instance; // eax
  unsigned int v5; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> immersiveWindowMessageService; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+58h] [rbp+20h] BYREF

  immersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShell.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    immersiveWindowMessageService.ptr_ = 0LL;
    ptr = immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveWindowMessageService);
    v7 = ptr->QueryService(
           ptr,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (void **)&immersiveWindowMessageService.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = immersiveWindowMessageService.ptr_->PostMessageW(
             immersiveWindowMessageService.ptr_,
             uiMessage,
             pContext,
             0LL);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 83;
    }
    else
    {
      v8 = 81;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v7);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveWindowMessageService);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4Eu,
    "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
    Instance);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  return v5;
}
