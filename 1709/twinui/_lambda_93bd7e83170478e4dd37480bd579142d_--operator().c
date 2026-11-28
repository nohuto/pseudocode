/*
 * XREFs of _lambda_93bd7e83170478e4dd37480bd579142d_::operator() @ 0x1801DFF08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_815d6d111de3f57c7b7e1b91a423e30c___::Run @ 0x1801E0BF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_815d6d111de3f57c7b7e1b91a423e30c___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_93bd7e83170478e4dd37480bd579142d_::operator()(
        IUnknown *punkSite,
        IUnknown *hwndApp,
        HWND__ *pMonitor,
        IImmersiveMonitor *a4)
{
  int Service; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IActionSpaceFlow> spasf; // [rsp+30h] [rbp+8h] BYREF

  spasf.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
  Service = IUnknown_QueryService(
              hwndApp,
              &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
              &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
              (void **)&spasf.ptr_);
  v8 = Service;
  if ( Service >= 0 )
  {
    v9 = spasf.ptr_->StartFlow(spasf.ptr_, a4, pMonitor);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x70u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x70u,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
  return v8;
}
