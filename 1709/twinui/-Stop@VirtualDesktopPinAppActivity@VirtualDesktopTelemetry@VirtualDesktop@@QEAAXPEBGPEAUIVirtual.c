/*
 * XREFs of ?Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x180451254
 * Callers:
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180450830 (-PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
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
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041BB6C (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *this,
        const wchar_t *appUserModelId,
        IVirtualDesktop *desktop)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT hr; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  DWORD contextId; // ecx
  const char *contextName; // rdx
  HRESULT v20; // ecx
  const char *v21; // rdx
  const wchar_t *v22; // rax
  const _TlgProvider_t *v23; // rdi
  HRESULT v24; // ecx
  DWORD CurrentThreadId; // eax
  const wchar_t *v26; // rax
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v28; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT v29; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType v30; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  _GUID desktopId; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-A0h] BYREF
  HRESULT *v34; // [rsp+80h] [rbp-80h]
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  DWORD *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  _GUID *p_desktopId; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+ACh] [rbp-54h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+B0h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[18]; // [rsp+C0h] [rbp-40h] BYREF

  if ( desktop )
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
      hr = p_m_failure->m_failureInfo.hr;
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Reserved = 0;
      v29 = hr;
      _TlgData[2].Ptr = (unsigned __int64)&v29;
      _TlgData[2].Size = 4;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      _TlgData[4].Size = 4;
      TlgCreateSz(&_TlgData[5], pszModule);
      type = p_m_failure->m_failureInfo.type;
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      _TlgData[6].Reserved = 0;
      v30 = type;
      _TlgData[6].Ptr = (unsigned __int64)&v30;
      _TlgData[6].Size = 4;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      threadId = p_m_failure->m_failureInfo.threadId;
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      _TlgData[8].Reserved = 0;
      v31 = threadId;
      _TlgData[8].Ptr = (unsigned __int64)&v31;
      _TlgData[8].Size = 4;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      _TlgData[10].Reserved = 0;
      v27 = contextId;
      _TlgData[10].Ptr = (unsigned __int64)&v27;
      _TlgData[10].Size = 4;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v20 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v21 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      _TlgData[13].Reserved = 0;
      v28 = v20;
      _TlgData[13].Ptr = (unsigned __int64)&v28;
      _TlgData[13].Size = 4;
      TlgCreateSz(&_TlgData[14], v21);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      _TlgData[16].Reserved = 0;
      _TlgData[16].Ptr = (unsigned __int64)&desktopId;
      _TlgData[16].Size = 16;
      v22 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(appUserModelId);
      TlgCreateWsz(&_TlgData[17], v22);
      TlgWrite(
        m_providerHandle,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop'::`15'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x12u,
        _TlgData);
    }
  }
  else
  {
    v23 = v9->m_providerHandle;
    if ( v23->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      v24 = this->m_pActivityData->m_result;
      v36 = 0;
      v34 = &v28;
      v28 = v24;
      v35 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v39 = 0;
      v42 = 0;
      v27 = CurrentThreadId;
      v37 = &v27;
      p_desktopId = &desktopId;
      v38 = 4;
      v41 = 16;
      v26 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(appUserModelId);
      TlgCreateWsz(&pDesc, v26);
      TlgWrite(
        v23,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop'::`33'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        6u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
