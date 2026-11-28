/*
 * XREFs of ?CreateUISearchContext@@YA?AV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@XZ @ 0x18023CBBC
 * Callers:
 *     ??0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023B4A0 (--0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UISearchContext@@QEAA@V?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationTreeWalker@@@23@@Z @ 0x18023C9C0 (--0UISearchContext@@QEAA@V-$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V-$ComPtr@UIUIAutomationTreeW.c)
 */

// Hidden C++ exception states: #wind=3
std::unique_ptr<IUISearchContext const > *__fastcall CreateUISearchContext(
        std::unique_ptr<IUISearchContext const > *result)
{
  const IUISearchContext *v2; // rsi
  int Instance; // eax
  IUIAutomation *ptr; // rbx
  HRESULT (__fastcall *get_RawViewWalker)(IUIAutomation *, IUIAutomationTreeWalker **); // rdi
  HRESULT v6; // eax
  UISearchContext *v7; // rbx
  const IUISearchContext *v8; // rax
  Microsoft::WRL::ComPtr<IUIAutomationTreeWalker> v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  UISearchContext *v12; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IUIAutomation> automation; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationTreeWalker> treeWalker; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v16; // [rsp+98h] [rbp+48h] BYREF

  v11 = -2LL;
  v2 = 0LL;
  automation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&automation);
  Instance = CoCreateInstance(
               &GUID_ff48dba4_60ef_4201_aa87_54103eef594e,
               0LL,
               1u,
               &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
               (LPVOID *)&automation.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x113u,
      "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      Instance);
    __debugbreak();
  }
  treeWalker.ptr_ = 0LL;
  ptr = automation.ptr_;
  get_RawViewWalker = automation.ptr_->get_RawViewWalker;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&treeWalker);
  v6 = get_RawViewWalker(ptr, &treeWalker.ptr_);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x116u, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v6);
    __debugbreak();
  }
  v7 = (UISearchContext *)operator new(0x28uLL);
  v12 = v7;
  if ( v7 )
  {
    v10.ptr_ = treeWalker.ptr_;
    if ( treeWalker.ptr_ )
      treeWalker.ptr_->AddRef(treeWalker.ptr_);
    v16.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)automation.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    UISearchContext::UISearchContext(
      v7,
      (Microsoft::WRL::ComPtr<IUIAutomation>)&v16,
      (Microsoft::WRL::ComPtr<IUIAutomationTreeWalker>)&v10);
    v2 = v8;
  }
  result->_Myptr = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&treeWalker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&automation);
  return result;
}
