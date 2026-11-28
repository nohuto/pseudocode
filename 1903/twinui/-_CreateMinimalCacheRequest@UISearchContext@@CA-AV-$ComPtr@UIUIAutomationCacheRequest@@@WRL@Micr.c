/*
 * XREFs of ?_CreateMinimalCacheRequest@UISearchContext@@CA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@AEBV?$ComPtr@UIUIAutomation@@@34@@Z @ 0x18023D214
 * Callers:
 *     ??0UISearchContext@@QEAA@V?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationTreeWalker@@@23@@Z @ 0x18023C9C0 (--0UISearchContext@@QEAA@V-$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V-$ComPtr@UIUIAutomationTreeW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall UISearchContext::_CreateMinimalCacheRequest(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *result,
        const Microsoft::WRL::ComPtr<IUIAutomation> *automation)
{
  IUIAutomation *ptr; // rdi
  HRESULT (__fastcall *CreateCacheRequest)(IUIAutomation *, IUIAutomationCacheRequest **); // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  result->ptr_ = 0LL;
  ptr = automation->ptr_;
  CreateCacheRequest = automation->ptr_->CreateCacheRequest;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
  v5 = CreateCacheRequest(ptr, (IUIAutomationCacheRequest **)result);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xFCu, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v5);
    __debugbreak();
  }
  v6 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30002);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xFEu, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v6);
    __debugbreak();
  }
  v7 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30020);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xFFu, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v7);
    __debugbreak();
  }
  v8 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30001);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x100u, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v8);
    __debugbreak();
  }
  return result;
}
