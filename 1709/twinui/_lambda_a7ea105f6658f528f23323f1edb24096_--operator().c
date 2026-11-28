/*
 * XREFs of _lambda_a7ea105f6658f528f23323f1edb24096_::operator() @ 0x1801E00C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___::Run @ 0x1801E0C10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a7ea105f6658f528f23323f1edb24096_::operator()(__int64 a1)
{
  int Service; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiManager> edgeui; // [rsp+30h] [rbp+8h] BYREF

  edgeui.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeui);
  Service = IUnknown_QueryService(
              *(IUnknown **)a1,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&edgeui.ptr_);
  v3 = Service;
  if ( Service >= 0 )
  {
    v4 = edgeui.ptr_->DiscreteInvokeForApp(edgeui.ptr_, EUICMP_APPBAR, *(IImmersiveApplication **)(a1 + 8));
    v3 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x65u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x65u,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeui);
  return v3;
}
