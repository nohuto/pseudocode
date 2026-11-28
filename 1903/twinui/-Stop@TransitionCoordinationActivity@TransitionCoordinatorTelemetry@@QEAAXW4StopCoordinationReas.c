/*
 * XREFs of ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x1803FAE70
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18000DE80 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1803FB428 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180117124 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity *this,
        TransitionCoordinatorTelemetry::StopCoordinationReason reason)
{
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  void (__fastcall *v7)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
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
  TransitionCoordinatorTelemetry::StopCoordinationReason contextId; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+3Ch] [rbp-CCh] BYREF
  TransitionCoordinatorTelemetry::StopCoordinationReason v22; // [rsp+40h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+44h] [rbp-C4h] BYREF
  wil::FailureType type; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int threadId; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int64 *v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  TransitionCoordinatorTelemetry::StopCoordinationReason *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  DWORD *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  TransitionCoordinatorTelemetry::StopCoordinationReason *p_contextId; // [rsp+A8h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+1E0h] [rbp+D8h]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v7 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v9 = wil::details::static_lazy<WindowManagementLogging>::get(v8, v7);
  if ( p_m_failure )
  {
    if ( v9->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      _TlgData[3].Ptr = 8LL;
      *(_QWORD *)&_TlgData[3].Size = &v26;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&_TlgData[4].Size = &hr;
      v26 = 0x1000000LL;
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
      v15 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v21 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[15].Size = &v21;
      _TlgData[16].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size, v15);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[17].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v22 = reason;
      *(_QWORD *)&_TlgData[18].Size = &v22;
      v36 = 4LL;
      TlgWrite(
        v16,
        (char *)&TlgEvent_987._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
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
      contextId = reason;
      v32 = &v21;
      p_contextId = &contextId;
      _TlgData[0].Ptr = 4LL;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_985._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 6u, &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
