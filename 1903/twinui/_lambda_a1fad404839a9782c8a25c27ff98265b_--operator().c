/*
 * XREFs of _lambda_a1fad404839a9782c8a25c27ff98265b_::operator() @ 0x180196A9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___::Run @ 0x180197AC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a1fad404839a9782c8a25c27ff98265b_::operator()(
        IUnknown *punkSite,
        IUnknown *hwndApp,
        HWND__ *pMonitor,
        IImmersiveMonitor *a4)
{
  int Service; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IActionSpaceFlow> spasf; // [rsp+30h] [rbp+8h] BYREF

  spasf.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spasf);
  Service = IUnknown_QueryService(
              hwndApp,
              &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
              &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
              (void **)&spasf.ptr_);
  v8 = Service;
  if ( Service < 0 || (Service = spasf.ptr_->StartFlow(spasf.ptr_, a4, pMonitor), v8 = Service, Service < 0) )
    wil::details::in1diag3::Return_Hr(retaddr, 0x70u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", Service);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spasf);
  return v8;
}
