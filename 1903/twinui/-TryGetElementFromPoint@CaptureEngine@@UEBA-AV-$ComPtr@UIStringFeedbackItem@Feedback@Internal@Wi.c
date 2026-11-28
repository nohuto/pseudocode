/*
 * XREFs of ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 *     ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023FECC (-CreateFeedbackItem@@YA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsof.c)
 *     ?CreateUIProcessSnapshot@@YA?AV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z @ 0x180245060 (-CreateUIProcessSnapshot@@YA-AV-$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z.c)
 *     ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180245F4C (-TakeScreenshot@@YA-AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEA.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *__fastcall CaptureEngine::TryGetElementFromPoint(
        CaptureEngine *this,
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *result,
        const tagPOINT *coordinates)
{
  std::unique_ptr<IUISearchContext const > *p_m_searchContext; // r15
  bool v7; // zf
  const IUISearchContext *Myptr; // rcx
  std::shared_ptr<IUIElementSnapshot const > *(__fastcall *GetElementFromPoint)(IUISearchContext *, std::shared_ptr<IUIElementSnapshot const > *, const tagPOINT *, UISearchResultKind); // rax
  std::shared_ptr<ViewInfoAuto> *v10; // rax
  const char *v11; // r9
  std::_Ref_count_base *Rep; // rcx
  const std::shared_ptr<IUIElementSnapshot const > *v13; // rax
  std::shared_ptr<ViewInfoAuto> *v14; // rax
  const IUIElementSnapshot *Ptr; // rsi
  unsigned int v16; // eax
  const std::shared_ptr<IUIProcessSnapshot const > *v17; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *v18; // rax
  std::shared_ptr<IUIElementSnapshot const > elementSnapshot; // [rsp+38h] [rbp-50h] BYREF
  std::shared_ptr<IUIElementSnapshot const > resulta; // [rsp+48h] [rbp-40h] BYREF
  std::shared_ptr<IUIProcessSnapshot const > v21; // [rsp+58h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  tagPOINT screenshotOrigin; // [rsp+90h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *v24; // [rsp+98h] [rbp+10h]

  v24 = result;
  try
  {
    elementSnapshot = 0LL;
    p_m_searchContext = &this->m_searchContext;
    v7 = this->m_captureMode == StringFeedbackCaptureMode_Full;
    Myptr = this->m_searchContext._Myptr;
    GetElementFromPoint = Myptr->GetElementFromPoint;
    if ( v7 )
    {
      v10 = (std::shared_ptr<ViewInfoAuto> *)GetElementFromPoint(Myptr, &resulta, coordinates, RootElement);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)&elementSnapshot, v10);
      Rep = resulta._Rep;
    }
    else
    {
      v13 = GetElementFromPoint(Myptr, (std::shared_ptr<IUIElementSnapshot const > *)&v21, coordinates, TopElement);
      v14 = (std::shared_ptr<ViewInfoAuto> *)CaptureEngine::_ApplySingleItemFilter(this, &resulta, coordinates, v13);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)&elementSnapshot, v14);
      if ( resulta._Rep )
        std::_Ref_count_base::_Decref(resulta._Rep);
      Rep = v21._Rep;
    }
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    Ptr = elementSnapshot._Ptr;
    if ( elementSnapshot._Ptr )
    {
      screenshotOrigin = TakeScreenshot(coordinates, this->m_captureMode, this->m_screenshotFilePath.m_ptr);
      v16 = Ptr->GetProcessId(Ptr);
      v17 = CreateUIProcessSnapshot(&v21, v16, &screenshotOrigin);
      CreateFeedbackItem(result, v17, &elementSnapshot, p_m_searchContext, this->m_captureMode);
      if ( v21._Rep )
        std::_Ref_count_base::_Decref(v21._Rep);
      if ( elementSnapshot._Rep )
        std::_Ref_count_base::_Decref(elementSnapshot._Rep);
      v18 = result;
    }
    else
    {
      result->ptr_ = 0LL;
      if ( elementSnapshot._Rep )
        std::_Ref_count_base::_Decref(elementSnapshot._Rep);
      v18 = result;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x47u,
      "shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      v11);
    v24->ptr_ = 0LL;
    return v24;
  }
  return v18;
}
