/*
 * XREFs of ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x180260F64
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18025FBA0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop(
        SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *this,
        unsigned int endingViewState)
{
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<SingleViewExperienceLogging> *v6; // rcx
  SingleViewExperienceLogging *v7; // rax
  HRESULT hr; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  DWORD contextId; // ecx
  const char *contextName; // rdx
  HRESULT v17; // ecx
  const char *v18; // rdx
  const _TlgProvider_t *v19; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v23; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v24; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT v25; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType v26; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT *v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h]
  DWORD *v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+8Ch] [rbp-74h]
  unsigned int *v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+9Ch] [rbp-64h]
  _EVENT_DATA_DESCRIPTOR _TlgData[17]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v39; // [rsp+1E8h] [rbp+E8h] BYREF

  v39 = endingViewState;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v7 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v6,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v7->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
    {
      hr = p_m_failure->m_failureInfo.hr;
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Reserved = 0;
      v25 = hr;
      _TlgData[2].Ptr = (unsigned __int64)&v25;
      _TlgData[2].Size = 4;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      _TlgData[4].Size = 4;
      TlgCreateSz(&_TlgData[5], pszModule);
      type = p_m_failure->m_failureInfo.type;
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      _TlgData[6].Reserved = 0;
      v26 = type;
      _TlgData[6].Ptr = (unsigned __int64)&v26;
      _TlgData[6].Size = 4;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      threadId = p_m_failure->m_failureInfo.threadId;
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      _TlgData[8].Reserved = 0;
      v27 = threadId;
      _TlgData[8].Ptr = (unsigned __int64)&v27;
      _TlgData[8].Size = 4;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      _TlgData[10].Reserved = 0;
      v23 = contextId;
      _TlgData[10].Ptr = (unsigned __int64)&v23;
      _TlgData[10].Size = 4;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v17 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v18 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      _TlgData[13].Reserved = 0;
      v24 = v17;
      _TlgData[13].Ptr = (unsigned __int64)&v24;
      _TlgData[13].Size = 4;
      TlgCreateSz(&_TlgData[14], v18);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      _TlgData[16].Reserved = 0;
      _TlgData[16].Ptr = (unsigned __int64)&v39;
      _TlgData[16].Size = 4;
      TlgWrite(
        v19,
        (char *)&`SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x11u,
        _TlgData);
    }
  }
  else
  {
    m_providerHandle = v7->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
    {
      v21 = this->m_pActivityData->m_result;
      v31 = 0;
      v29 = &v24;
      v24 = v21;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      v37 = 0;
      v23 = CurrentThreadId;
      v32 = &v23;
      v35 = &v39;
      v33 = 4;
      v36 = 4;
      TlgWrite(
        m_providerHandle,
        (char *)&`SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
