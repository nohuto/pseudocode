/*
 * XREFs of ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x1804487A8
 * Callers:
 *     ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180447220 (-CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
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

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *this,
        IVirtualDesktop *desktop,
        IVirtualDesktopCollection *desktopCollection)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // r14
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v16; // rdx
  IVirtualDesktopCollection_vtbl *v17; // rax
  HRESULT v18; // eax
  const _TlgProvider_t *v19; // rdi
  HRESULT v20; // ecx
  DWORD CurrentThreadId; // eax
  IVirtualDesktopCollection_vtbl *v22; // rax
  int v23; // eax
  int contextId; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v25; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT v26; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+3Ch] [rbp-C4h] BYREF
  wil::FailureType type; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int threadId; // [rsp+44h] [rbp-BCh] BYREF
  _GUID desktopId; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-A0h] BYREF
  HRESULT *v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  DWORD *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  _GUID *p_desktopId; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  int *p_contextId; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR _TlgData[18]; // [rsp+C0h] [rbp-40h] BYREF

  desktop->GetID(desktop, &desktopId);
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
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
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
      v16 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v25 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v25;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v16);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v17 = desktopCollection->__vftable;
      _TlgData[16].Ptr = (unsigned __int64)&desktopId;
      *(_QWORD *)&_TlgData[16].Size = 16LL;
      v18 = v17->GetCount(desktopCollection);
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      v26 = v18;
      _TlgData[17].Ptr = (unsigned __int64)&v26;
      TlgWrite(
        m_providerHandle,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x12u,
        _TlgData);
    }
  }
  else
  {
    v19 = v9->m_providerHandle;
    if ( v19->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      v20 = this->m_pActivityData->m_result;
      v32 = &v26;
      v26 = v20;
      v33 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 4LL;
      v25 = CurrentThreadId;
      v34 = &v25;
      p_desktopId = &desktopId;
      v22 = desktopCollection->__vftable;
      v37 = 16LL;
      v23 = v22->GetCount(desktopCollection);
      v39 = 4LL;
      contextId = v23;
      p_contextId = &contextId;
      TlgWrite(
        v19,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        6u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
