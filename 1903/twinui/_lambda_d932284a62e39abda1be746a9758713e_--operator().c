/*
 * XREFs of _lambda_d932284a62e39abda1be746a9758713e_::operator() @ 0x180196EC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::Run @ 0x180197B10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d932284a62e39abda1be746a9758713e_::operator()(
        IUnknown *punkSite,
        IUnknown *pMonitor,
        IImmersiveMonitor *a3,
        IImmersiveMonitor *a4)
{
  int Service; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISettingsFlow> spSettingsFlow; // [rsp+50h] [rbp+18h] BYREF

  spSettingsFlow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsFlow);
  Service = IUnknown_QueryService(
              pMonitor,
              (const GUID *const)&SID_SettingsFlow,
              &GUID_ce05d854_a9d8_481b_9807_4e67534b33cd,
              (void **)&spSettingsFlow.ptr_);
  v7 = Service;
  if ( Service < 0 || (Service = spSettingsFlow.ptr_->Show(spSettingsFlow.ptr_, a4, 0, 0LL), v7 = Service, Service < 0) )
    wil::details::in1diag3::Return_Hr(retaddr, 0xB4u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", Service);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsFlow);
  return v7;
}
