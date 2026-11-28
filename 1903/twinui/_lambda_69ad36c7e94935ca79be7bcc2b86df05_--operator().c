/*
 * XREFs of _lambda_69ad36c7e94935ca79be7bcc2b86df05_::operator() @ 0x180196908
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___::Run @ 0x180197B30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_69ad36c7e94935ca79be7bcc2b86df05_::operator()(__int64 a1)
{
  int Service; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiManager> edgeui; // [rsp+30h] [rbp+8h] BYREF

  edgeui.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgeui);
  Service = IUnknown_QueryService(
              *(IUnknown **)a1,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&edgeui.ptr_);
  v3 = Service;
  if ( Service < 0
    || (Service = edgeui.ptr_->DiscreteInvokeForApp(edgeui.ptr_, EUICMP_APPBAR, *(IImmersiveApplication **)(a1 + 8)),
        v3 = Service,
        Service < 0) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x65u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgeui);
  return v3;
}
