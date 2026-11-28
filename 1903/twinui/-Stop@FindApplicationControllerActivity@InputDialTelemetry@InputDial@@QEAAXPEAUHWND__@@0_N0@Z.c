/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x18027CE50
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180277588 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F734 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18006799C (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        HWND__ *inputWindow,
        HWND__ *coreWindow,
        bool found,
        HWND__ *returnedCoreWindow)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rsi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rsi
  wil::details::static_lazy<InputDial::InputDialTelemetry> *v11; // rcx
  InputDial::InputDialTelemetry *v12; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v18; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v22; // r10
  const _TlgProvider_t *v23; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *v25; // rax
  HRESULT v26; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+20h] [rbp-E0h]
  DWORD v29; // [rsp+30h] [rbp-D0h] BYREF
  int cFailureCount; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  int contextId; // [rsp+44h] [rbp-BCh] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  HWND__ *v36; // [rsp+50h] [rbp-B0h] BYREF
  HWND__ *v37; // [rsp+58h] [rbp-A8h] BYREF
  HWND__ *v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+100h] [rbp+0h] BYREF
  unsigned int *p_threadId; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+120h] [rbp+20h] BYREF
  int *p_contextId; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+140h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+150h] [rbp+50h] BYREF
  int *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+170h] [rbp+70h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v53; // [rsp+190h] [rbp+90h]
  __int64 v54; // [rsp+198h] [rbp+98h]
  int *p_cFailureCount; // [rsp+1A0h] [rbp+A0h]
  __int64 v56; // [rsp+1A8h] [rbp+A8h]
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+1B0h] [rbp+B0h] BYREF
  HWND__ **v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  HWND__ **v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  bool *v62; // [rsp+1E0h] [rbp+E0h]
  __int64 v63; // [rsp+1E8h] [rbp+E8h]
  HWND__ **v64; // [rsp+1F0h] [rbp+F0h]
  __int64 v65; // [rsp+1F8h] [rbp+F8h]
  bool v66; // [rsp+268h] [rbp+168h] BYREF

  v66 = found;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v12 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
          v11,
          (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v12->m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    pszFile = p_m_failure->m_failureInfo.pszFile;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v39 = 0x1000000LL;
    _TlgData[3].Ptr = (unsigned __int64)&v39;
    hr = p_m_failure->m_failureInfo.hr;
    _TlgData[4].Ptr = (unsigned __int64)&hr;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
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
    TlgCreateWsz(&pDesc, pszMessage);
    pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
    threadId = p_m_failure->m_failureInfo.threadId;
    p_threadId = &threadId;
    v43 = 4LL;
    TlgCreateSz(&v44, pszCallContext);
    contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
    contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
    p_contextId = &contextId;
    v46 = 4LL;
    TlgCreateSz(&v47, contextName);
    TlgCreateWsz(&v48, p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
    v18 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    v35 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    v49 = &v35;
    v50 = 4LL;
    TlgCreateSz(&v51, v18);
    TlgCreateWsz(&v52, p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    failureId = p_m_failure->m_failureInfo.failureId;
    pszFunction = p_m_failure->m_failureInfo.pszFunction;
    v53 = &v29;
    cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
    v29 = failureId;
    p_cFailureCount = &cFailureCount;
    v54 = 4LL;
    v56 = 4LL;
    TlgCreateSz(&v57, pszFunction);
    v36 = inputWindow;
    v58 = &v36;
    v60 = &v37;
    v59 = 8LL;
    v61 = 8LL;
    v62 = &v66;
    p_TlgChannel = &TlgEvent_380._TlgChannel;
    v23 = v22;
    v38 = returnedCoreWindow;
    v64 = &v38;
    cData = 25;
    v63 = 1LL;
    v65 = 8LL;
  }
  else
  {
    m_providerHandle = v12->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v25 = this->m_pActivityData;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    v26 = v25->m_result;
    _TlgData[3].Ptr = (unsigned __int64)&cFailureCount;
    cFailureCount = v26;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[4].Size = 4LL;
    p_TlgChannel = &TlgEvent_381._TlgChannel;
    v29 = CurrentThreadId;
    v23 = m_providerHandle;
    v38 = inputWindow;
    _TlgData[4].Ptr = (unsigned __int64)&v29;
    _TlgData[5].Ptr = (unsigned __int64)&v38;
    _TlgData[6].Ptr = (unsigned __int64)&v37;
    _TlgData[7].Ptr = (unsigned __int64)&v66;
    v36 = returnedCoreWindow;
    _TlgData[8].Ptr = (unsigned __int64)&v36;
    cData = 9;
    *(_QWORD *)&_TlgData[5].Size = 8LL;
    *(_QWORD *)&_TlgData[6].Size = 8LL;
    *(_QWORD *)&_TlgData[7].Size = 1LL;
    *(_QWORD *)&_TlgData[8].Size = 8LL;
  }
  v37 = coreWindow;
  TlgWrite(v23, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, _TlgData);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
