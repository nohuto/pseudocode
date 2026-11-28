/*
 * XREFs of ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D35C
 * Callers:
 *     ?GetBoundingRectangleFromPoint@UISearchContext@@UEBA?AUtagRECT@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CD20 (-GetBoundingRectangleFromPoint@UISearchContext@@UEBA-AUtagRECT@@AEBUtagPOINT@@W4UISearchResultKi.c)
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90 (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_TryGetParentElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D914 (-_TryGetParentElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V2.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<IUIAutomationElement> *__fastcall UISearchContext::_GetElementFromPoint(
        UISearchContext *this,
        Microsoft::WRL::ComPtr<IUIAutomationElement> *result,
        const tagPOINT *point,
        UISearchResultKind resultKind,
        Microsoft::WRL::ComPtr<IUIAutomationCacheRequest> *cacheRequest)
{
  IUIAutomation *ptr; // r13
  const Microsoft::WRL::ComPtr<IUIAutomationCacheRequest> *v9; // r14
  Microsoft::WRL::ComPtr<IUIAutomationCacheRequest> *p_m_minimalCacheRequest; // r12
  Microsoft::WRL::ComPtr<IUIAutomationCacheRequest> *v11; // rdi
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *ParentElement; // rax
  IUIAutomationElement *v14; // rbx
  HRESULT (__fastcall *BuildUpdatedCache)(IUIAutomationElement *, IUIAutomationCacheRequest *, IUIAutomationElement **); // rdi
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v18; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v19; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> resulta; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+38h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> temp; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> *v24; // [rsp+A8h] [rbp+48h]
  const tagPOINT *v25; // [rsp+B0h] [rbp+50h]

  v25 = point;
  v24 = result;
  v21 = -2LL;
  result->ptr_ = 0LL;
  ptr = this->m_automation.ptr_;
  temp.ptr_ = (IUIAutomationElement *)ptr->ElementFromPointBuildCache;
  v9 = cacheRequest;
  p_m_minimalCacheRequest = &this->m_minimalCacheRequest;
  if ( resultKind != RootElement )
    p_m_minimalCacheRequest = cacheRequest;
  v11 = &this->m_minimalCacheRequest;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)result);
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))temp.ptr_)(
          ptr,
          *v25,
          p_m_minimalCacheRequest->ptr_,
          result);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x7Cu, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v12);
    __debugbreak();
  }
  if ( resultKind == RootElement )
  {
    v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)result->ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    UISearchContext::_TryGetParentElement(this, &temp, (Microsoft::WRL::ComPtr<IUIAutomationElement>)&v18, v11);
    while ( temp.ptr_ )
    {
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)result,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&temp);
      v19.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)result->ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      ParentElement = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)UISearchContext::_TryGetParentElement(
                                                                           this,
                                                                           &resulta,
                                                                           (Microsoft::WRL::ComPtr<IUIAutomationElement>)&v19,
                                                                           v11);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)&temp,
        ParentElement);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resulta);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&temp);
    if ( v11->ptr_ != v9->ptr_ )
    {
      v14 = 0LL;
      temp.ptr_ = 0LL;
      if ( &temp != result )
      {
        v14 = result->ptr_;
        temp.ptr_ = result->ptr_;
        result->ptr_ = 0LL;
      }
      BuildUpdatedCache = v14->BuildUpdatedCache;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)result);
      v16 = BuildUpdatedCache(v14, v9->ptr_, &result->ptr_);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(retaddr, 0x8Cu, "shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp", v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&temp);
    }
  }
  return result;
}
