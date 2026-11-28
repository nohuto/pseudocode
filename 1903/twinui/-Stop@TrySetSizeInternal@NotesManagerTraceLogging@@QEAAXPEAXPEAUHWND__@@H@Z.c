/*
 * XREFs of ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x1802ED86C
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180303750 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F734 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::TrySetSizeInternal::Stop(
        NotesManagerTraceLogging::TrySetSizeInternal *this,
        void *view,
        HWND__ *hwnd,
        int a4)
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
  const _TlgProvider_t *v19; // r10
  const _TlgProvider_t *v20; // rcx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v23; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+20h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+34h] [rbp-CCh] BYREF
  int resized; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-B8h] BYREF
  int contextId; // [rsp+4Ch] [rbp-B4h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  HWND__ *v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int64 *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  HRESULT *p_cFailureCount; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  DWORD *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  void **v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  HWND__ **v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  int *p_resized; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR _TlgData[24]; // [rsp+F0h] [rbp-10h] BYREF
  void *v51; // [rsp+2B8h] [rbp+1B8h] BYREF

  v51 = view;
  m_pActivityData = this->m_pActivityData;
  resized = 1;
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
    _TlgData[3].Ptr = (unsigned __int64)&v36;
    hr = p_m_failure->m_failureInfo.hr;
    _TlgData[4].Ptr = (unsigned __int64)&hr;
    v36 = 0x1000000LL;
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
    _TlgData[10].Ptr = (unsigned __int64)&threadId;
    *(_QWORD *)&_TlgData[10].Size = 4LL;
    TlgCreateSz(&_TlgData[11], pszCallContext);
    contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
    contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
    _TlgData[12].Ptr = (unsigned __int64)&contextId;
    *(_QWORD *)&_TlgData[12].Size = 4LL;
    TlgCreateSz(&_TlgData[13], contextName);
    TlgCreateWsz(&_TlgData[14], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
    v16 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    v34 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    _TlgData[15].Ptr = (unsigned __int64)&v34;
    *(_QWORD *)&_TlgData[15].Size = 4LL;
    TlgCreateSz(&_TlgData[16], v16);
    TlgCreateWsz(&_TlgData[17], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    failureId = p_m_failure->m_failureInfo.failureId;
    pszFunction = p_m_failure->m_failureInfo.pszFunction;
    _TlgData[18].Ptr = (unsigned __int64)&v27;
    cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
    v27 = failureId;
    _TlgData[19].Ptr = (unsigned __int64)&cFailureCount;
    *(_QWORD *)&_TlgData[18].Size = 4LL;
    *(_QWORD *)&_TlgData[19].Size = 4LL;
    TlgCreateSz(&_TlgData[20], pszFunction);
    *(_QWORD *)&_TlgData[21].Size = 8LL;
    _TlgData[22].Ptr = (unsigned __int64)&v35;
    _TlgData[21].Ptr = (unsigned __int64)&v51;
    _TlgData[23].Ptr = (unsigned __int64)&resized;
    *(_QWORD *)&_TlgData[22].Size = 8LL;
    *(_QWORD *)&_TlgData[23].Size = 4LL;
    v20 = v19;
    pData = _TlgData;
    p_TlgChannel = &TlgEvent_577._TlgChannel;
    cData = 24;
  }
  else
  {
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    v39 = 8LL;
    v38 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v23 = this->m_pActivityData->m_result;
    p_cFailureCount = &cFailureCount;
    cFailureCount = v23;
    v41 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v43 = 4LL;
    p_TlgChannel = &TlgEvent_576._TlgChannel;
    v27 = CurrentThreadId;
    v20 = m_providerHandle;
    v45 = 8LL;
    v42 = &v27;
    v44 = &v51;
    v46 = &v35;
    p_resized = &resized;
    pData = &v37;
    cData = 8;
    v47 = 8LL;
    v49 = 4LL;
  }
  v35 = hwnd;
  TlgWrite(v20, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
