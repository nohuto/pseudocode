/*
 * XREFs of ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ @ 0x1800A03F0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18009F148 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::EnumSnappedWindows::StopActivity(
        CSnapComponentTelemetry::EnumSnappedWindows *this)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  void (__fastcall *v5)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  WindowManagementLogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v9; // ecx
  DWORD CurrentThreadId; // eax
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rcx
  wil::details::ThreadFailureCallbackHolder *v13; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v19; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v22; // r10
  DWORD v23; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  int contextId; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-A0h] BYREF
  const unsigned __int64 *v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  HRESULT *p_cFailureCount; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  DWORD *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR _TlgData[21]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+228h] [rbp+128h]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
  v5 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(v6, v5);
  if ( p_m_failure )
  {
    if ( v7->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0LL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      _TlgData[3].Ptr = (unsigned __int64)&v30;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[4].Ptr = (unsigned __int64)&hr;
      v30 = 0x1000000LL;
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
      v19 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v29 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[15].Ptr = (unsigned __int64)&v29;
      *(_QWORD *)&_TlgData[15].Size = 4LL;
      TlgCreateSz(&_TlgData[16], v19);
      TlgCreateWsz(&_TlgData[17], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      _TlgData[18].Ptr = (unsigned __int64)&v23;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v23 = failureId;
      _TlgData[19].Ptr = (unsigned __int64)&cFailureCount;
      *(_QWORD *)&_TlgData[18].Size = 4LL;
      *(_QWORD *)&_TlgData[19].Size = 4LL;
      TlgCreateSz(&_TlgData[20], pszFunction);
      TlgWrite(v22, (char *)&TlgEvent_923._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x15u, _TlgData);
    }
  }
  else
  {
    m_providerHandle = v7->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0LL) )
    {
      v33 = 8LL;
      v32 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v9 = this->m_pActivityData->m_result;
      p_cFailureCount = &cFailureCount;
      cFailureCount = v9;
      v35 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v37 = 4LL;
      v23 = CurrentThreadId;
      v36 = &v23;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_922._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    if ( p_m_callbackHolder->m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3A9u, "internal\\sdk\\inc\\wil\\opensource\\wil\\result.h", -2147024228);
    m_ppThreadList = p_m_callbackHolder->m_ppThreadList;
    p_m_callbackHolder->m_threadId = 0;
    while ( 1 )
    {
      v13 = *m_ppThreadList;
      if ( !*m_ppThreadList )
        break;
      if ( v13 == p_m_callbackHolder )
      {
        *m_ppThreadList = p_m_callbackHolder->m_pNext;
        break;
      }
      m_ppThreadList = &v13->m_pNext;
      p_m_callbackHolder->m_ppThreadList = &v13->m_pNext;
    }
    p_m_callbackHolder->m_ppThreadList = 0LL;
  }
}
