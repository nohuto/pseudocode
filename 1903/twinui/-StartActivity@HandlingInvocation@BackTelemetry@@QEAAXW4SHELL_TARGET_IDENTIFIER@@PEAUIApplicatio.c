/*
 * XREFs of ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3B9C
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800246DC (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1800BDF20 (-CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x1803B3AF0 (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::StartActivity(
        BackTelemetry::HandlingInvocation *this,
        unsigned __int64 targetId,
        IApplicationView *view,
        unsigned int flags)
{
  int v6; // r14d
  void (__fastcall *v8)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  WindowManagementLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wchar_t *pszStringData; // rcx
  const wchar_t *v14; // rax
  const _GUID *v15; // rax
  DWORD v16; // [rsp+30h] [rbp-79h] BYREF
  int v17; // [rsp+34h] [rbp-75h] BYREF
  __int32 v18; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-6Dh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+40h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+60h] [rbp-49h] BYREF

  v6 = targetId;
  if ( WindowManagementLogging::IsEnabled((unsigned __int8)this, targetId) )
  {
    memset(&appId, 0, sizeof(appId));
    if ( view )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      appId._cchStringData = -1LL;
      appId._cchStringDataCapacity = -1LL;
      view->GetAppUserModelId(view, (wchar_t **)&appId);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v8 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v10 = wil::details::static_lazy<WindowManagementLogging>::get(v9, v8);
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      _TlgData[2].Size = 8;
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[3].Reserved = 0;
      pszStringData = (wchar_t *)pszStatus;
      _TlgData[4].Reserved = 0;
      v16 = CurrentThreadId;
      _TlgData[3].Ptr = (unsigned __int64)&v16;
      _TlgData[4].Ptr = (unsigned __int64)&v17;
      _TlgData[3].Size = 4;
      v17 = v6;
      if ( appId._pszStringData )
        pszStringData = appId._pszStringData;
      _TlgData[4].Size = 4;
      v14 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(pszStringData);
      TlgCreateWsz(&_TlgData[5], v14);
      _TlgData[6].Reserved = 0;
      _TlgData[6].Ptr = (unsigned __int64)&v18;
      _TlgData[7].Ptr = (unsigned __int64)&v19;
      v18 = flags & 3;
      _TlgData[7].Reserved = 0;
      _TlgData[6].Size = 4;
      v19 = (flags >> 2) & 1;
      _TlgData[7].Size = 4;
      v15 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(m_providerHandle, (char *)&TlgEvent_864._TlgChannel, &this->m_pActivityData->m_Id, v15, 8u, _TlgData);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  }
}
