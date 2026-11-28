/*
 * XREFs of _lambda_224ccd38be28940c90277b04b03c177a_::operator() @ 0x1801DF9A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___::Run @ 0x1801E0BC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_224ccd38be28940c90277b04b03c177a_::operator()(
        IUnknown *punkSite,
        IUnknown *pMonitor,
        IImmersiveMonitor *a3,
        IImmersiveMonitor *a4)
{
  int Service; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISettingsFlow> spSettingsFlow; // [rsp+50h] [rbp+18h] BYREF

  spSettingsFlow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsFlow);
  Service = IUnknown_QueryService(
              pMonitor,
              (const GUID *const)&SID_SettingsFlow,
              &GUID_ce05d854_a9d8_481b_9807_4e67534b33cd,
              (void **)&spSettingsFlow.ptr_);
  v7 = Service;
  if ( Service >= 0 )
  {
    v8 = spSettingsFlow.ptr_->Show(spSettingsFlow.ptr_, a4, 0, 0LL);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xC8u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC8u,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsFlow);
  return v7;
}
