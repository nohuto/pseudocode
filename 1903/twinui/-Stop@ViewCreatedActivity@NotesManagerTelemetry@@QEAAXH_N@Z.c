/*
 * XREFs of ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x1802EDF14
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FDF54 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18013A5B4 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 */

void __fastcall NotesManagerTelemetry::ViewCreatedActivity::Stop(
        NotesManagerTelemetry::ViewCreatedActivity *this,
        int visibleViewCount,
        bool hostedInPenWorkspace)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<NotesManagerLogging> *v8; // rcx
  NotesManagerLogging *v9; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v15; // rdx
  const _TlgProvider_t *v16; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v18; // ecx
  DWORD CurrentThreadId; // eax
  int contextId; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v22; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+3Ch] [rbp-C4h] BYREF
  wil::FailureType type; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int threadId; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned __int64 *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  BOOL *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  DWORD *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  int *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  int *p_contextId; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+C0h] [rbp-40h] BYREF
  int v39; // [rsp+248h] [rbp+148h] BYREF

  v39 = visibleViewCount;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v9->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      _TlgData[3].Ptr = (unsigned __int64)&v26;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[4].Ptr = (unsigned __int64)&hr;
      v26 = 0x1000000LL;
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
      v15 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v21 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[15].Ptr = (unsigned __int64)&v21;
      *(_QWORD *)&_TlgData[15].Size = 4LL;
      TlgCreateSz(&_TlgData[16], v15);
      TlgCreateWsz(&_TlgData[17], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v22 = hostedInPenWorkspace;
      _TlgData[18].Ptr = (unsigned __int64)&v39;
      _TlgData[19].Ptr = (unsigned __int64)&v22;
      *(_QWORD *)&_TlgData[18].Size = 4LL;
      *(_QWORD *)&_TlgData[19].Size = 4LL;
      TlgWrite(v16, (char *)&TlgEvent_736._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x14u, _TlgData);
    }
  }
  else
  {
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      v29 = 8LL;
      v28 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v18 = this->m_pActivityData->m_result;
      v30 = &v22;
      v22 = v18;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v21 = CurrentThreadId;
      v35 = 4LL;
      v32 = &v21;
      v34 = &v39;
      contextId = hostedInPenWorkspace;
      p_contextId = &contextId;
      v37 = 4LL;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_733._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 7u, &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
