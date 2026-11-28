/*
 * XREFs of ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x1803D7888
 * Callers:
 *     _lambda_708cb3d92076b885a5130f22749c0bcc_::_lambda_invoker_cdecl_ @ 0x1803C4E90 (_lambda_708cb3d92076b885a5130f22749c0bcc_--_lambda_invoker_cdecl_.c)
 *     _lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_::operator() @ 0x1803D8FFC (_lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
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
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v7);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveWindowMessageService);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x4Eu, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", Instance);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
  return v5;
}
