/*
 * XREFs of ?_TryGetParentElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D914
 * Callers:
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 *     ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D35C (-_GetElementFromPoint@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetProcessId@UISearchContext@@CAKV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023D70C (-_GetProcessId@UISearchContext@@CAKV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IUIAutomationElement> *__fastcall UISearchContext::_TryGetParentElement(
        UISearchContext *this,
        Microsoft::WRL::ComPtr<IUIAutomationElement> *result,
        Microsoft::WRL::ComPtr<IUIAutomationElement> automationElement,
        const Microsoft::WRL::ComPtr<IUIAutomationCacheRequest> *cacheRequest)
{
  IUIAutomationTreeWalker *v7; // rdi
  HRESULT (__fastcall *GetParentElementBuildCache)(IUIAutomationTreeWalker *, IUIAutomationElement *, IUIAutomationCacheRequest *, IUIAutomationElement **); // rbx
  HRESULT v9; // eax
  int ProcessId; // ebx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> parentElement; // [rsp+70h] [rbp+30h] BYREF
  IUIAutomationElement *ptr; // [rsp+80h] [rbp+40h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v17; // [rsp+88h] [rbp+48h] BYREF

  ptr = automationElement.ptr_;
  v13 = -2LL;
  parentElement.ptr_ = 0LL;
  v7 = this->m_treeWalker.ptr_;
  GetParentElementBuildCache = v7->GetParentElementBuildCache;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentElement);
  v9 = GetParentElementBuildCache(
         v7,
         (IUIAutomationElement *)automationElement.ptr_->__vftable,
         cacheRequest->ptr_,
         &parentElement.ptr_);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xA9u, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v9);
    __debugbreak();
  }
  if ( parentElement.ptr_
    && (v17.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)parentElement.ptr_,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17),
        ProcessId = UISearchContext::_GetProcessId((Microsoft::WRL::ComPtr<IUIAutomationElement>)&v17),
        v12.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)automationElement.ptr_->__vftable,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12),
        (unsigned int)UISearchContext::_GetProcessId((Microsoft::WRL::ComPtr<IUIAutomationElement>)&v12) == ProcessId) )
  {
    result->ptr_ = 0LL;
    if ( result != &parentElement )
    {
      result->ptr_ = parentElement.ptr_;
      parentElement.ptr_ = 0LL;
    }
  }
  else
  {
    result->ptr_ = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentElement);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)automationElement.ptr_);
  return result;
}
