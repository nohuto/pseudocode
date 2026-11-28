/*
 * XREFs of ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802EC880
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180301588 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F734 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        HWND__ *hwnd,
        bool wasSetAsForeground,
        bool wasReadyForShow,
        bool wasSetAsFocusView)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<NotesManagerLogging> *v10; // rcx
  NotesManagerLogging *v11; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v17; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v21; // r10
  const _TlgProvider_t *v22; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v24; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+28h] [rbp-E0h]
  DWORD v27; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  int contextId; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  HWND__ *v34; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int *p_threadId; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+118h] [rbp+10h] BYREF
  int *p_contextId; // [rsp+128h] [rbp+20h]
  __int64 v42; // [rsp+130h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+138h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v45; // [rsp+158h] [rbp+50h]
  __int64 v46; // [rsp+160h] [rbp+58h]
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+168h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+178h] [rbp+70h] BYREF
  DWORD *v49; // [rsp+188h] [rbp+80h]
  __int64 v50; // [rsp+190h] [rbp+88h]
  HRESULT *p_cFailureCount; // [rsp+198h] [rbp+90h]
  __int64 v52; // [rsp+1A0h] [rbp+98h]
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+1A8h] [rbp+A0h] BYREF
  HWND__ **v54; // [rsp+1B8h] [rbp+B0h]
  __int64 v55; // [rsp+1C0h] [rbp+B8h]
  bool *v56; // [rsp+1C8h] [rbp+C0h]
  __int64 v57; // [rsp+1D0h] [rbp+C8h]
  bool *v58; // [rsp+1D8h] [rbp+D0h]
  __int64 v59; // [rsp+1E0h] [rbp+D8h]
  bool *p_wasSetAsFocusView; // [rsp+1E8h] [rbp+E0h]
  __int64 v61; // [rsp+1F0h] [rbp+E8h]
  bool v62; // [rsp+248h] [rbp+140h] BYREF
  bool v63; // [rsp+250h] [rbp+148h] BYREF

  v63 = wasReadyForShow;
  v62 = wasSetAsForeground;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v11 = wil::details::static_lazy<NotesManagerLogging>::get(
          v10,
          lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v11->m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    pszFile = p_m_failure->m_failureInfo.pszFile;
    *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[3].Ptr = 8LL;
    *(_QWORD *)&_TlgData[3].Size = _TlgData;
    hr = p_m_failure->m_failureInfo.hr;
    *(_QWORD *)&_TlgData[4].Size = &hr;
    _TlgData[0].Ptr = 0x1000000LL;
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
    v36 = 4LL;
    TlgCreateWsz(&pDesc, pszMessage);
    pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
    threadId = p_m_failure->m_failureInfo.threadId;
    p_threadId = &threadId;
    v39 = 4LL;
    TlgCreateSz(&v40, pszCallContext);
    contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
    contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
    p_contextId = &contextId;
    v42 = 4LL;
    TlgCreateSz(&v43, contextName);
    TlgCreateWsz(&v44, p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
    v17 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    LODWORD(v33) = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    v45 = &v33;
    v46 = 4LL;
    TlgCreateSz(&v47, v17);
    TlgCreateWsz(&v48, p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    failureId = p_m_failure->m_failureInfo.failureId;
    pszFunction = p_m_failure->m_failureInfo.pszFunction;
    v49 = &v27;
    cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
    v27 = failureId;
    p_cFailureCount = &cFailureCount;
    v50 = 4LL;
    v52 = 4LL;
    TlgCreateSz(&v53, pszFunction);
    v55 = 8LL;
    v54 = &v34;
    v57 = 1LL;
    v56 = &v62;
    v58 = &v63;
    v59 = 1LL;
    v61 = 1LL;
    p_wasSetAsFocusView = &wasSetAsFocusView;
    p_TlgChannel = &TlgEvent_627._TlgChannel;
    cData = 25;
    v22 = v21;
  }
  else
  {
    m_providerHandle = v11->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    _TlgData[3].Ptr = 8LL;
    *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v24 = this->m_pActivityData->m_result;
    *(_QWORD *)&_TlgData[3].Size = &cFailureCount;
    cFailureCount = v24;
    _TlgData[4].Ptr = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[5].Ptr = 4LL;
    v27 = CurrentThreadId;
    p_TlgChannel = &TlgEvent_628._TlgChannel;
    *(_QWORD *)&_TlgData[7].Size = &v63;
    *(_QWORD *)&_TlgData[4].Size = &v27;
    *(_QWORD *)&_TlgData[8].Size = &wasSetAsFocusView;
    *(_QWORD *)&_TlgData[5].Size = &v34;
    v22 = m_providerHandle;
    _TlgData[6].Ptr = 8LL;
    *(_QWORD *)&_TlgData[6].Size = &v62;
    cData = 9;
    _TlgData[7].Ptr = 1LL;
    _TlgData[8].Ptr = 1LL;
    v36 = 1LL;
  }
  v34 = hwnd;
  TlgWrite(
    v22,
    (char *)p_TlgChannel,
    &this->m_pActivityData->m_Id,
    0LL,
    cData,
    (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
