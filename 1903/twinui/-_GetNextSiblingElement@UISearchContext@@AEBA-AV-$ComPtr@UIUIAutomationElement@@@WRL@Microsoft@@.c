/*
 * XREFs of ?_GetNextSiblingElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@@Z @ 0x18023D630
 * Callers:
 *     ?GetChildren@UISearchContext@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@3@@Z @ 0x18023CDB0 (-GetChildren@UISearchContext@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$al.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall UISearchContext::_GetNextSiblingElement(
        UISearchContext *this,
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *result,
        Microsoft::WRL::ComPtr<IUIAutomationElement> element)
{
  IUIAutomationTreeWalker *ptr; // rdi
  HRESULT (__fastcall *GetNextSiblingElementBuildCache)(IUIAutomationTreeWalker *, IUIAutomationElement *, IUIAutomationCacheRequest *, IUIAutomationElement **); // rbx
  HRESULT v8; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  result->ptr_ = 0LL;
  ptr = this->m_treeWalker.ptr_;
  GetNextSiblingElementBuildCache = ptr->GetNextSiblingElementBuildCache;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
  v8 = GetNextSiblingElementBuildCache(
         ptr,
         (IUIAutomationElement *)element.ptr_->__vftable,
         this->m_fullCacheRequest.ptr_,
         (IUIAutomationElement **)result);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0xD9u, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)element.ptr_);
  return result;
}
