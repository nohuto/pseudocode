/*
 * XREFs of ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x180448AA4
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180448040 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *this,
        IVirtualDesktop *destroyedDesktop,
        IVirtualDesktop *fallbackDesktop)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rbx
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v15; // rdx
  const _TlgProvider_t *v16; // r10
  const _TlgProvider_t *m_providerHandle; // rbx
  HRESULT v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD contextId; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v21; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  _GUID destroyedDesktopId; // [rsp+48h] [rbp-B8h] BYREF
  _GUID fallbackDesktopId; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+70h] [rbp-90h] BYREF
  HRESULT *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  DWORD *p_contextId; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  _GUID *p_destroyedDesktopId; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  _GUID *p_fallbackDesktopId; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR _TlgData[18]; // [rsp+D0h] [rbp-30h] BYREF

  destroyedDesktop->GetID(destroyedDesktop, &destroyedDesktopId);
  fallbackDesktop->GetID(fallbackDesktop, &fallbackDesktopId);
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v9 = wil::details::static_lazy<WindowManagementLogging>::get(
         v8,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v9->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[2].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[4].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      _TlgData[6].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      _TlgData[8].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      _TlgData[10].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v15 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v21 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v21;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v15);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      *(_QWORD *)&_TlgData[16].Size = 16LL;
      _TlgData[16].Ptr = (unsigned __int64)&destroyedDesktopId;
      _TlgData[17].Ptr = (unsigned __int64)&fallbackDesktopId;
      *(_QWORD *)&_TlgData[17].Size = 16LL;
      TlgWrite(
        v16,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x12u,
        _TlgData);
    }
  }
  else
  {
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      v18 = this->m_pActivityData->m_result;
      v28 = &v21;
      v21 = v18;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      contextId = CurrentThreadId;
      p_fallbackDesktopId = &fallbackDesktopId;
      p_contextId = &contextId;
      v33 = 16LL;
      p_destroyedDesktopId = &destroyedDesktopId;
      v35 = 16LL;
      TlgWrite(
        m_providerHandle,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        6u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
