/*
 * XREFs of ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1803E7148
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803E6AF0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007DD0C (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041BB6C (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::StartActivity(
        BackTelemetry::HandlingInvocation *this,
        SHELL_TARGET_IDENTIFIER targetId,
        IApplicationView *view,
        BACK_INVOKE_FLAGS flags)
{
  unsigned __int8 v5; // si
  const _TlgProvider_t *m_providerHandle; // rcx
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  WindowManagementLogging *v10; // rax
  const _TlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  wchar_t *pszStringData; // rcx
  const wchar_t *v14; // rax
  const _GUID *v15; // rax
  DWORD v16; // [rsp+30h] [rbp-69h] BYREF
  SHELL_TARGET_IDENTIFIER v17; // [rsp+34h] [rbp-65h] BYREF
  int v18; // [rsp+38h] [rbp-61h] BYREF
  int v19; // [rsp+3Ch] [rbp-5Dh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+60h] [rbp-39h] BYREF

  v5 = flags;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && m_providerHandle->LevelPlus1 )
  {
    memset(&appId, 0, sizeof(appId));
    if ( view )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      appId._cchStringData = -1LL;
      appId._cchStringDataCapacity = -1LL;
      view->GetAppUserModelId(view, (wchar_t **)&appId);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v10 = wil::details::static_lazy<WindowManagementLogging>::get(
            v9,
            (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v11 = v10->m_providerHandle;
    if ( v11->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[2].Reserved = 0;
      pszStringData = (wchar_t *)pszStatus;
      _TlgData[3].Reserved = 0;
      v16 = CurrentThreadId;
      _TlgData[2].Ptr = (unsigned __int64)&v16;
      _TlgData[3].Ptr = (unsigned __int64)&v17;
      _TlgData[2].Size = 4;
      v17 = targetId;
      if ( appId._pszStringData )
        pszStringData = appId._pszStringData;
      _TlgData[3].Size = 4;
      v14 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(pszStringData);
      TlgCreateWsz(&_TlgData[4], v14);
      _TlgData[5].Reserved = 0;
      _TlgData[5].Ptr = (unsigned __int64)&v18;
      v18 = v5 & 3;
      _TlgData[6].Reserved = 0;
      v19 = (v5 >> 2) & 1;
      _TlgData[6].Ptr = (unsigned __int64)&v19;
      _TlgData[5].Size = 4;
      _TlgData[6].Size = 4;
      v15 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(
        v11,
        (char *)&`BackTelemetry::HandlingInvocation::StartActivity'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        v15,
        7u,
        _TlgData);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  }
}
