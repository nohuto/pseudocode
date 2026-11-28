/*
 * XREFs of ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802EC200
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1803011B0 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F734 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        HWND__ *hwnd,
        const tagRECT *rect)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rsi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rsi
  wil::details::static_lazy<NotesManagerLogging> *v9; // rcx
  NotesManagerLogging *v10; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v16; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v20; // r10
  const _TlgProvider_t *v21; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v23; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+20h] [rbp-E0h]
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  int contextId; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  HWND__ *v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *p_threadId; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+110h] [rbp+10h] BYREF
  int *p_contextId; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+140h] [rbp+40h] BYREF
  int *v43; // [rsp+150h] [rbp+50h]
  __int64 v44; // [rsp+158h] [rbp+58h]
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+160h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+170h] [rbp+70h] BYREF
  DWORD *v47; // [rsp+180h] [rbp+80h]
  __int64 v48; // [rsp+188h] [rbp+88h]
  HRESULT *p_cFailureCount; // [rsp+190h] [rbp+90h]
  __int64 v50; // [rsp+198h] [rbp+98h]
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+1A0h] [rbp+A0h] BYREF
  HWND__ **v52; // [rsp+1B0h] [rbp+B0h]
  __int64 v53; // [rsp+1B8h] [rbp+B8h]
  const tagRECT *v54; // [rsp+1C0h] [rbp+C0h]
  __int64 v55; // [rsp+1C8h] [rbp+C8h]
  int *p_top; // [rsp+1D0h] [rbp+D0h]
  __int64 v57; // [rsp+1D8h] [rbp+D8h]
  int *p_right; // [rsp+1E0h] [rbp+E0h]
  __int64 v59; // [rsp+1E8h] [rbp+E8h]
  int *p_bottom; // [rsp+1F0h] [rbp+F0h]
  __int64 v61; // [rsp+1F8h] [rbp+F8h]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v10 = wil::details::static_lazy<NotesManagerLogging>::get(
          v9,
          lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v10->m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    pszFile = p_m_failure->m_failureInfo.pszFile;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    _TlgData[3].Ptr = (unsigned __int64)&v34;
    hr = p_m_failure->m_failureInfo.hr;
    _TlgData[4].Ptr = (unsigned __int64)&hr;
    v34 = 0x1000000LL;
    *(_QWORD *)&_TlgData[3].Size = 8LL;
    *(_QWORD *)&_TlgData[4].Size = 4LL;
    TlgCreateSz(&_TlgData[5], pszFile);
    pszModule = p_m_failure->m_failureInfo.pszModule;
    _TlgData[6].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
    *(_QWORD *)&_TlgData[6].Size = 4LL;
    TlgCreateSz(&_TlgData[7], pszModule);
    pszMessage = p_m_failure->m_failureInfo.pszMessage;
    type = p_m_failure->m_failureInfo.type;
    _TlgData[8].Ptr = (unsigned __int64)&type;
    *(_QWORD *)&_TlgData[8].Size = 4LL;
    TlgCreateWsz(&_TlgData[9], pszMessage);
    pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
    threadId = p_m_failure->m_failureInfo.threadId;
    p_threadId = &threadId;
    v37 = 4LL;
    TlgCreateSz(&pDesc, pszCallContext);
    contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
    contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
    p_contextId = &contextId;
    v40 = 4LL;
    TlgCreateSz(&v41, contextName);
    TlgCreateWsz(&v42, p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
    v16 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    v32 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    v43 = &v32;
    v44 = 4LL;
    TlgCreateSz(&v45, v16);
    TlgCreateWsz(&v46, p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    failureId = p_m_failure->m_failureInfo.failureId;
    pszFunction = p_m_failure->m_failureInfo.pszFunction;
    v47 = &v26;
    cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
    v26 = failureId;
    p_cFailureCount = &cFailureCount;
    v48 = 4LL;
    v50 = 4LL;
    TlgCreateSz(&v51, pszFunction);
    v53 = 8LL;
    v52 = &v33;
    p_top = &rect->top;
    v54 = rect;
    v55 = 4LL;
    v57 = 4LL;
    p_right = &rect->right;
    p_TlgChannel = &TlgEvent_632._TlgChannel;
    v59 = 4LL;
    p_bottom = &rect->bottom;
    v21 = v20;
    v61 = 4LL;
    cData = 26;
  }
  else
  {
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v23 = this->m_pActivityData->m_result;
    _TlgData[3].Ptr = (unsigned __int64)&cFailureCount;
    cFailureCount = v23;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[4].Size = 4LL;
    p_TlgChannel = &TlgEvent_633._TlgChannel;
    v26 = CurrentThreadId;
    v21 = m_providerHandle;
    *(_QWORD *)&_TlgData[5].Size = 8LL;
    _TlgData[4].Ptr = (unsigned __int64)&v26;
    _TlgData[5].Ptr = (unsigned __int64)&v33;
    _TlgData[7].Ptr = (unsigned __int64)&rect->top;
    _TlgData[8].Ptr = (unsigned __int64)&rect->right;
    _TlgData[9].Ptr = (unsigned __int64)&rect->bottom;
    cData = 10;
    _TlgData[6].Ptr = (unsigned __int64)rect;
    *(_QWORD *)&_TlgData[6].Size = 4LL;
    *(_QWORD *)&_TlgData[7].Size = 4LL;
    *(_QWORD *)&_TlgData[8].Size = 4LL;
    *(_QWORD *)&_TlgData[9].Size = 4LL;
  }
  v33 = hwnd;
  TlgWrite(v21, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, _TlgData);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
