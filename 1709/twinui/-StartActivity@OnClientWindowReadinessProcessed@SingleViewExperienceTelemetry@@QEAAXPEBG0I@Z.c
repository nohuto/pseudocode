/*
 * XREFs of ?StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXPEBG0I@Z @ 0x1802605EC
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18025FBA0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007D9E4 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::StartActivity(
        SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *this,
        const wchar_t *aumid,
        const wchar_t *experience,
        unsigned int startingViewState)
{
  wil::details::static_lazy<SingleViewExperienceLogging> *v7; // rcx
  SingleViewExperienceLogging *v8; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  unsigned int v10; // r10d
  const _GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+F8h] [rbp+7Fh] BYREF

  v14 = startingViewState;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v7,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  m_providerHandle = v8->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[3], aumid);
    TlgCreateWsz(&_TlgData[4], experience);
    _TlgData[5].Reserved = 0;
    _TlgData[5].Ptr = (unsigned __int64)&v14;
    _TlgData[5].Size = v10;
    v11 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v11,
      6u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
