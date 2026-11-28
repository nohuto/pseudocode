/*
 * XREFs of ?GetChildren@UISearchContext@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@3@@Z @ 0x18023CDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801396F4 (-_Reallocate@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90 (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_GetFirstChildElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@@Z @ 0x18023D554 (-_GetFirstChildElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V.c)
 *     ?_GetNextSiblingElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@@Z @ 0x18023D630 (-_GetNextSiblingElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@.c)
 *     ?_GetProcessId@UISearchContext@@CAKV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023D70C (-_GetProcessId@UISearchContext@@CAKV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z.c)
 *     ?CreateUIElementSnapshot@@YA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV12@@Z @ 0x180246C20 (-CreateUIElementSnapshot@@YA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV-$ComPtr@UIUIAuto.c)
 */

// Hidden C++ exception states: #wind=3
std::vector<std::shared_ptr<NotesManager::ViewInfo>> *__fastcall UISearchContext::GetChildren(
        UISearchContext *this,
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *result,
        const std::shared_ptr<IUIElementSnapshot const > *elementSnapshot)
{
  unsigned int v6; // r15d
  std::shared_ptr<IUIElementSnapshot const > *v7; // rdi
  std::shared_ptr<IUIElementSnapshot const > *Mylast; // rdx
  std::shared_ptr<IUIElementSnapshot const > *Myend; // r9
  std::shared_ptr<IUIElementSnapshot const > *v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  const IUIElementSnapshot *Ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *NextSiblingElement; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v18; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  std::shared_ptr<IUIElementSnapshot const > resulta; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> childElement; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v23; // [rsp+A8h] [rbp+58h] BYREF

  v20 = -2LL;
  v6 = elementSnapshot->_Ptr->GetProcessId(elementSnapshot->_Ptr);
  result->_Myfirst = 0LL;
  result->_Mylast = 0LL;
  result->_Myend = 0LL;
  v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)elementSnapshot->_Ptr[3].__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  UISearchContext::_GetFirstChildElement(this, &childElement, (Microsoft::WRL::ComPtr<IUIAutomationElement>)&v23);
  while ( childElement.ptr_ )
  {
    v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)childElement.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    if ( v6 == UISearchContext::_GetProcessId((Microsoft::WRL::ComPtr<IUIAutomationElement>)&v18) )
    {
      v7 = CreateUIElementSnapshot(&resulta, &childElement, elementSnapshot);
      Mylast = (std::shared_ptr<IUIElementSnapshot const > *)result->_Mylast;
      Myend = (std::shared_ptr<IUIElementSnapshot const > *)result->_Myend;
      v10 = Mylast;
      if ( Mylast == Myend && !(Myend - Mylast) )
      {
        v11 = ((char *)Mylast - (char *)result->_Myfirst) >> 4;
        if ( v11 == 0xFFFFFFFFFFFFFFFLL )
          std::_Xlength_error("vector<T> too long");
        v12 = v11 + 1;
        v13 = ((char *)Myend - (char *)result->_Myfirst) >> 4;
        v14 = 0LL;
        if ( 0xFFFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
          v14 = v13 + (v13 >> 1);
        if ( v14 >= v12 )
          v12 = v14;
        std::vector<std::shared_ptr<MenuSection>>::_Reallocate(
          result,
          v12,
          v14,
          (std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *)v13);
        v10 = (std::shared_ptr<IUIElementSnapshot const > *)result->_Mylast;
      }
      v10->_Ptr = 0LL;
      v10->_Rep = 0LL;
      if ( v10 != v7 )
      {
        v10->_Rep = v7->_Rep;
        v7->_Rep = 0LL;
        Ptr = v10->_Ptr;
        v10->_Ptr = v7->_Ptr;
        v7->_Ptr = Ptr;
      }
      ++result->_Mylast;
      if ( resulta._Rep )
        std::_Ref_count_base::_Decref(resulta._Rep);
    }
    v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)childElement.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    NextSiblingElement = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)UISearchContext::_GetNextSiblingElement(
                                                                              this,
                                                                              &v19,
                                                                              (Microsoft::WRL::ComPtr<IUIAutomationElement>)&v18);
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
      (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)&childElement,
      NextSiblingElement);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&childElement);
  return result;
}
