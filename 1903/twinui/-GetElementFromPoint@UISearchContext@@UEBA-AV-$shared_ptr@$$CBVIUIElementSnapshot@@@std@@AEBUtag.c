/*
 * XREFs of ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90 (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D35C (-_GetElementFromPoint@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AE.c)
 *     ?_TryGetParentElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D914 (-_TryGetParentElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V2.c)
 *     ?back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@XZ @ 0x18023DA2C (-back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAutoma.c)
 *     ?pop_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18023DAC4 (-pop_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 *     ?push_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023DB20 (-push_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIA.c)
 *     ?CreateUIElementSnapshot@@YA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV12@@Z @ 0x180246C20 (-CreateUIElementSnapshot@@YA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV-$ComPtr@UIUIAuto.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
std::shared_ptr<IUIElementSnapshot const > *__fastcall UISearchContext::GetElementFromPoint(
        UISearchContext *this,
        std::shared_ptr<IUIElementSnapshot const > *result,
        const tagPOINT *point,
        UISearchResultKind resultKind)
{
  Microsoft::WRL::ComPtr<IUIAutomationCacheRequest> *p_m_fullCacheRequest; // r14
  Microsoft::WRL::ComPtr<IUIAutomationElement> **v8; // rax
  std::_Container_proxy *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v10; // rax
  __int64 v11; // rax
  const Microsoft::WRL::ComPtr<IUIAutomationElement> *v12; // rax
  std::shared_ptr<ViewInfoAuto> *v13; // rax
  unsigned __int64 Myoff; // rbx
  std::stack<Microsoft::WRL::ComPtr<IUIAutomationElement>> ancestors; // [rsp+38h] [rbp-29h] BYREF
  __int64 v17; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> element; // [rsp+68h] [rbp+7h] BYREF
  _BYTE parentSnapshot[24]; // [rsp+70h] [rbp+Fh] OVERLAPPED BYREF
  std::shared_ptr<IUIElementSnapshot const > resulta; // [rsp+88h] [rbp+27h] BYREF
  __int64 v21; // [rsp+98h] [rbp+37h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> parentElement; // [rsp+C8h] [rbp+67h] BYREF

  v21 = -2LL;
  p_m_fullCacheRequest = &this->m_fullCacheRequest;
  UISearchContext::_GetElementFromPoint(
    this,
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)parentSnapshot,
    point,
    resultKind,
    &this->m_fullCacheRequest);
  *(_OWORD *)&parentSnapshot[8] = 0LL;
  if ( resultKind == TopElement )
  {
    parentElement.ptr_ = (IUIAutomationElement *)&ancestors.c._Map;
    memset(&ancestors.c._Map, 0, 32);
    v17 = 0LL;
    v8 = (Microsoft::WRL::ComPtr<IUIAutomationElement> **)operator new(0x10uLL);
    if ( !v8 )
      std::_Xbad_alloc();
    ancestors.c._Map = v8;
    *(_OWORD *)v8 = 0LL;
    *ancestors.c._Map = (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&ancestors.c._Map;
    element.ptr_ = *(IUIAutomationElement **)parentSnapshot;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&element);
    UISearchContext::_TryGetParentElement(
      this,
      &parentElement,
      (Microsoft::WRL::ComPtr<IUIAutomationElement>)&element,
      p_m_fullCacheRequest);
    while ( 1 )
    {
      ptr = (std::_Container_proxy *)parentElement.ptr_;
      if ( !parentElement.ptr_ )
        break;
      std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::push_back(
        (std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>> *)&ancestors.c._Map,
        &parentElement);
      ancestors.c._Myproxy = ptr;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&ancestors);
      v10 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)UISearchContext::_TryGetParentElement(
                                                                 this,
                                                                 (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&resulta,
                                                                 (Microsoft::WRL::ComPtr<IUIAutomationElement>)&ancestors,
                                                                 p_m_fullCacheRequest);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)&parentElement,
        v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resulta);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentElement);
    while ( 1 )
    {
      v11 = v17;
      if ( !v17 )
        break;
      v12 = std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::back((std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>> *)&ancestors.c._Map);
      v13 = (std::shared_ptr<ViewInfoAuto> *)CreateUIElementSnapshot(
                                               &resulta,
                                               v12,
                                               (const std::shared_ptr<IUIElementSnapshot const > *)&parentSnapshot[8]);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)&parentSnapshot[8], v13);
      if ( resulta._Rep )
        std::_Ref_count_base::_Decref(resulta._Rep);
      std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back((std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>> *)&ancestors.c._Map);
    }
    while ( v11 )
    {
      std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back((std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>> *)&ancestors.c._Map);
      v11 = v17;
    }
    Myoff = ancestors.c._Myoff;
    while ( Myoff )
    {
      --Myoff;
      if ( *(_QWORD *)(ancestors.c._Mapsize + 8 * Myoff) )
        operator delete(*(void **)(ancestors.c._Mapsize + 8 * Myoff));
    }
    if ( ancestors.c._Mapsize )
      operator delete((void *)ancestors.c._Mapsize);
    ancestors.c._Myoff = 0LL;
    ancestors.c._Mapsize = 0LL;
    operator delete(ancestors.c._Map);
  }
  CreateUIElementSnapshot(
    result,
    (const Microsoft::WRL::ComPtr<IUIAutomationElement> *)parentSnapshot,
    (const std::shared_ptr<IUIElementSnapshot const > *)&parentSnapshot[8]);
  if ( *(_QWORD *)&parentSnapshot[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&parentSnapshot[16]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)parentSnapshot);
  return result;
}
