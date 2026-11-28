/*
 * XREFs of ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x18021C8FC
 * Callers:
 *     _lambda_d835d5cc5b2db990f242b62d2efb193b_::operator() @ 0x1800BAAAC (_lambda_d835d5cc5b2db990f242b62d2efb193b_--operator().c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218724 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18013A5B4 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x18021F5DC (-get@-$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLoggi.c)
 */

void __fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this,
        bool IsAboveLock)
{
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<PWSExperienceManagerLogging> *v7; // rcx
  PWSExperienceManagerLogging *v8; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v14; // rdx
  const _TlgProvider_t *v15; // r11
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v17; // ecx
  DWORD CurrentThreadId; // eax
  int contextId; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v20; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v21; // [rsp+40h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+44h] [rbp-C4h] BYREF
  wil::FailureType type; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int threadId; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int64 *v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  BOOL *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  DWORD *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  int *p_contextId; // [rsp+A8h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+1E0h] [rbp+D8h]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v8 = wil::details::static_lazy<PWSExperienceManagerLogging>::get(
         v7,
         lambda_9fad4907241141dd7653dcd0fa4ba47d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      _TlgData[3].Ptr = 8LL;
      *(_QWORD *)&_TlgData[3].Size = &v25;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&_TlgData[4].Size = &hr;
      v25 = 0x1000000LL;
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
      v20 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[15].Size = &v20;
      _TlgData[16].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size, v14);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[17].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      *(_QWORD *)&_TlgData[18].Size = &v21;
      v21 = IsAboveLock;
      v35 = 4LL;
      TlgWrite(
        v15,
        (char *)&TlgEvent_285._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v8->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
    {
      v28 = 8LL;
      v27 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v17 = this->m_pActivityData->m_result;
      v29 = &v21;
      v21 = v17;
      v30 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 4LL;
      v20 = CurrentThreadId;
      _TlgData[0].Ptr = 4LL;
      v31 = &v20;
      contextId = IsAboveLock;
      p_contextId = &contextId;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_286._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 6u, &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
