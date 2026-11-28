/*
 * XREFs of ?Stop@VirtualDesktopViewMovedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18044906C
 * Callers:
 *     ?MoveViewToDesktopFromApiInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180447B90 (-MoveViewToDesktopFromApiInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtua.c)
 *     ?MoveViewToDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180447C60 (-MoveViewToDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskto.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041BB6C (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity *this,
        IApplicationView *view,
        IVirtualDesktop *desktop)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rbx
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rsi
  const wchar_t *cchStringData; // rcx
  const wchar_t *v12; // rax
  const _TlgProvider_t *v13; // rbx
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rax
  DWORD contextId; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v17; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appUserModelId; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  _GUID desktopId; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+88h] [rbp-80h] BYREF
  HRESULT *v24; // [rsp+A8h] [rbp-60h]
  __int64 v25; // [rsp+B0h] [rbp-58h]
  DWORD *v26; // [rsp+B8h] [rbp-50h]
  __int64 v27; // [rsp+C0h] [rbp-48h]
  unsigned __int8 *v28; // [rsp+C8h] [rbp-40h]
  __int64 v29; // [rsp+D0h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+D8h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+E8h] [rbp-20h] BYREF
  HRESULT *p_hr; // [rsp+108h] [rbp+0h]
  __int64 v33; // [rsp+110h] [rbp+8h]
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+118h] [rbp+10h] BYREF
  unsigned int *p_uLineNumber; // [rsp+128h] [rbp+20h]
  __int64 v36; // [rsp+130h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+138h] [rbp+30h] BYREF
  wil::FailureType *p_type; // [rsp+148h] [rbp+40h]
  __int64 v39; // [rsp+150h] [rbp+48h]
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+158h] [rbp+50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_appUserModelId; // [rsp+168h] [rbp+60h]
  __int64 v42; // [rsp+170h] [rbp+68h]
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+178h] [rbp+70h] BYREF
  DWORD *p_contextId; // [rsp+188h] [rbp+80h]
  __int64 v45; // [rsp+190h] [rbp+88h]
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+198h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+1A8h] [rbp+A0h] BYREF
  HRESULT *v48; // [rsp+1B8h] [rbp+B0h]
  __int64 v49; // [rsp+1C0h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+1C8h] [rbp+C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int8 *Data4; // [rsp+1E8h] [rbp+E0h]
  __int64 v53; // [rsp+1F0h] [rbp+E8h]
  _EVENT_DATA_DESCRIPTOR v54; // [rsp+1F8h] [rbp+F0h] BYREF

  *(_QWORD *)&desktopId.Data1 = -2LL;
  appUserModelId._cchStringData = 0LL;
  appUserModelId._cchStringDataCapacity = 0LL;
  v21 = 0LL;
  desktop->GetID(desktop, (_GUID *)desktopId.Data4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appUserModelId._cchStringData);
  appUserModelId._cchStringDataCapacity = -1LL;
  v21 = -1LL;
  view->GetAppUserModelId(view, (wchar_t **)&appUserModelId._cchStringData);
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
      p_hr = &hr;
      v33 = 4LL;
      TlgCreateSz(&v34, p_m_failure->m_failureInfo.pszFile);
      p_uLineNumber = &p_m_failure->m_failureInfo.uLineNumber;
      v36 = 4LL;
      TlgCreateSz(&v37, p_m_failure->m_failureInfo.pszModule);
      type = p_m_failure->m_failureInfo.type;
      p_type = &type;
      v39 = 4LL;
      TlgCreateWsz(&v40, p_m_failure->m_failureInfo.pszMessage);
      LODWORD(appUserModelId._pszStringData) = p_m_failure->m_failureInfo.threadId;
      p_appUserModelId = &appUserModelId;
      v42 = 4LL;
      TlgCreateSz(&v43, p_m_failure->m_failureInfo.pszCallContext);
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      p_contextId = &contextId;
      v45 = 4LL;
      TlgCreateSz(&v46, p_m_failure->m_failureInfo.callContextOriginating.contextName);
      TlgCreateWsz(&v47, p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v17 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v48 = &v17;
      v49 = 4LL;
      TlgCreateSz(&v50, p_m_failure->m_failureInfo.callContextCurrent.contextName);
      TlgCreateWsz(&v51, p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      Data4 = desktopId.Data4;
      v53 = 16LL;
      cchStringData = pszStatus;
      if ( appUserModelId._cchStringData )
        cchStringData = (const wchar_t *)appUserModelId._cchStringData;
      v12 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(cchStringData);
      TlgCreateWsz(&v54, v12);
      TlgWrite(
        m_providerHandle,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x12u,
        &pData);
    }
  }
  else
  {
    v13 = v9->m_providerHandle;
    if ( v13->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      v17 = this->m_pActivityData->m_result;
      v24 = &v17;
      v25 = 4LL;
      contextId = GetCurrentThreadId();
      v26 = &contextId;
      v27 = 4LL;
      v28 = desktopId.Data4;
      v29 = 16LL;
      v14 = pszStatus;
      if ( appUserModelId._cchStringData )
        v14 = (const wchar_t *)appUserModelId._cchStringData;
      v15 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(v14);
      TlgCreateWsz(&pDesc, v15);
      TlgWrite(
        v13,
        (char *)&`VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        6u,
        &v23);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appUserModelId._cchStringData);
}
