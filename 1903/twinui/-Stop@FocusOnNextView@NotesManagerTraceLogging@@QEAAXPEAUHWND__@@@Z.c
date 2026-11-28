/*
 * XREFs of ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802E9620
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FB74C (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F734 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::FocusOnNextView::Stop(
        NotesManagerTraceLogging::FocusOnNextView *this,
        HWND__ *hwnd)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<NotesManagerLogging> *v7; // rcx
  NotesManagerLogging *v8; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v14; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v18; // r10
  const _TlgProvider_t *v19; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+28h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  int contextId; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h] BYREF
  HWND__ *v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+68h] [rbp-A0h] BYREF
  const unsigned __int64 *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  HRESULT *p_cFailureCount; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-68h]
  DWORD *v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  HWND__ **v41; // [rsp+B8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR _TlgData[22]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v43; // [rsp+220h] [rbp+118h]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         v7,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v8->m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    pszFile = p_m_failure->m_failureInfo.pszFile;
    *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[3].Ptr = 8LL;
    *(_QWORD *)&_TlgData[3].Size = &v33;
    hr = p_m_failure->m_failureInfo.hr;
    *(_QWORD *)&_TlgData[4].Size = &hr;
    v33 = 0x1000000LL;
    _TlgData[4].Ptr = 8LL;
    _TlgData[5].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, pszFile);
    pszModule = p_m_failure->m_failureInfo.pszModule;
    *(_QWORD *)&_TlgData[6].Size = &p_m_failure->m_failureInfo.uLineNumber;
    _TlgData[7].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, pszModule);
    pszMessage = p_m_failure->m_failureInfo.pszMessage;
    type = p_m_failure->m_failureInfo.type;
    *(_QWORD *)&_TlgData[8].Size = &type;
    _TlgData[9].Ptr = 4LL;
    TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, pszMessage);
    pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
    threadId = p_m_failure->m_failureInfo.threadId;
    *(_QWORD *)&_TlgData[10].Size = &threadId;
    _TlgData[11].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, pszCallContext);
    contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
    contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
    *(_QWORD *)&_TlgData[12].Size = &contextId;
    _TlgData[13].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[13].Size, contextName);
    TlgCreateWsz(
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size,
      p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
    v14 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    LODWORD(v31) = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    *(_QWORD *)&_TlgData[15].Size = &v31;
    _TlgData[16].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size, v14);
    TlgCreateWsz(
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[17].Size,
      p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    failureId = p_m_failure->m_failureInfo.failureId;
    pszFunction = p_m_failure->m_failureInfo.pszFunction;
    *(_QWORD *)&_TlgData[18].Size = &v25;
    cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
    v25 = failureId;
    *(_QWORD *)&_TlgData[19].Size = &cFailureCount;
    _TlgData[19].Ptr = 4LL;
    _TlgData[20].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[20].Size, pszFunction);
    v43 = 8LL;
    *(_QWORD *)&_TlgData[21].Size = &v32;
    p_TlgChannel = &TlgEvent_526._TlgChannel;
    v19 = v18;
    pData = (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size;
    cData = 22;
  }
  else
  {
    m_providerHandle = v8->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    v36 = 8LL;
    v35 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = this->m_pActivityData->m_result;
    p_cFailureCount = &cFailureCount;
    cFailureCount = v21;
    v38 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v40 = 4LL;
    p_TlgChannel = &TlgEvent_527._TlgChannel;
    v25 = CurrentThreadId;
    v19 = m_providerHandle;
    _TlgData[0].Ptr = 8LL;
    v39 = &v25;
    v41 = &v32;
    pData = &v34;
    cData = 6;
  }
  v32 = hwnd;
  TlgWrite(v19, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
