/*
 * XREFs of ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803961DC
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x180395F94 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1800B192C (-CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x180392C60 (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180396940 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall BackTelemetry::InAppBackInvocation::StartActivity(
        BackTelemetry::InAppBackInvocation *this,
        struct IApplicationView *a2)
{
  void (__cdecl *v4)(); // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  DWORD CurrentThreadId; // eax
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rax
  const GUID *v11; // rax
  DWORD v12; // [rsp+30h] [rbp-19h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-11h] BYREF
  __int64 v14; // [rsp+40h] [rbp-9h]
  __int64 v15; // [rsp+48h] [rbp-1h]
  char pData[32]; // [rsp+50h] [rbp+7h] BYREF
  DWORD *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]
  char v20[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( WindowManagementLogging::IsEnabled() )
  {
    pszPath = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v14 = -1LL;
    v15 = -1LL;
    (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &pszPath);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v4 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v6 = wil::details::static_lazy<WindowManagementLogging>::get(v5, v4);
    v7 = (const struct _TlgProvider_t *)v6[1];
    if ( *(_DWORD *)v7 > 5u && TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x200000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v19 = 0;
      v9 = (const WCHAR *)&word_1804A8493[1];
      v12 = CurrentThreadId;
      v17 = &v12;
      v18 = 4;
      if ( pszPath )
        v9 = pszPath;
      v10 = (const WCHAR *)LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v10);
      v11 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
      TlgWrite(v7, &unk_1804F5975, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !*((_DWORD *)this + 8) )
      wil::details::ThreadFailureCallbackHolder::StartWatching((BackTelemetry::InAppBackInvocation *)((char *)this + 8));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
