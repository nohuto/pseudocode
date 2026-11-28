/*
 * XREFs of _lambda_c5e6dd024d44f673a5c5480de601f116_::operator() @ 0x180196DB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___::Run @ 0x180197B00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 lambda_c5e6dd024d44f673a5c5480de601f116_::operator()(IUnknown *hwndApp, HWND__ *punkSite, HWND__ *a3, ...)
{
  int Instance; // eax
  unsigned int v5; // ebx
  IImmersiveShellBroker *ptr; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveShellBroker> spBroker; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IPrintFlowBroker> spPrintFlowBroker; // [rsp+58h] [rbp+20h] BYREF
  va_list spPrintFlowBrokera; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(spPrintFlowBrokera, a3);
  spPrintFlowBroker.ptr_ = va_arg(va1, IPrintFlowBroker *);
  spBroker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBroker);
  Instance = CoCreateInstance(
               &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
               0LL,
               4u,
               &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
               (LPVOID *)&spBroker.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    spPrintFlowBroker.ptr_ = 0LL;
    ptr = spBroker.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)spPrintFlowBrokera);
    v7 = ptr->GetBroker(
           ptr,
           &IID_IPrintFlowBroker,
           &GUID_db3a076b_8419_4719_9904_a0c0fdf2ee3f,
           (void **)&spPrintFlowBroker.ptr_);
    v5 = v7;
    if ( v7 < 0
      || (v7 = spPrintFlowBroker.ptr_->InvokePrintFromApplication(spPrintFlowBroker.ptr_, a3), v5 = v7, v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x9Au, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)spPrintFlowBrokera);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Au,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBroker);
  return v5;
}
