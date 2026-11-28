/*
 * XREFs of ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x1801CB150
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CAFD0 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800386B0 (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?zInternalRelatedId@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180038768 (-zInternalRelatedId@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     TraceLoggingProviderEnabled @ 0x1800BFBB4 (TraceLoggingProviderEnabled.c)
 *     _TlgCreateWsz @ 0x1800BFD04 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180100A34 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18018DCF0 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        char a2,
        int a3,
        const WCHAR *a4,
        int a5)
{
  __int64 v7; // rdi
  __int64 v8; // rcx
  TraceLoggingHProvider *v9; // rax
  __int64 v10; // rcx
  LPVOID v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  DWORD CurrentThreadId; // eax
  int v14; // r10d
  const GUID *v15; // rax
  RTL_SRWLOCK *v16[2]; // [rsp+30h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-51h] BYREF
  RTL_SRWLOCK **v18; // [rsp+60h] [rbp-31h]
  int v19; // [rsp+68h] [rbp-29h]
  int v20; // [rsp+6Ch] [rbp-25h]
  char *v21; // [rsp+70h] [rbp-21h]
  int v22; // [rsp+78h] [rbp-19h]
  int v23; // [rsp+7Ch] [rbp-15h]
  int *v24; // [rsp+80h] [rbp-11h]
  int v25; // [rsp+88h] [rbp-9h]
  int v26; // [rsp+8Ch] [rbp-5h]
  _BYTE v27[16]; // [rsp+90h] [rbp-1h] BYREF
  int *v28; // [rsp+A0h] [rbp+Fh]
  int v29; // [rsp+A8h] [rbp+17h]
  int v30; // [rsp+ACh] [rbp+1Bh]
  char v31; // [rsp+F8h] [rbp+67h] BYREF
  int v32; // [rsp+100h] [rbp+6Fh] BYREF

  v32 = a3;
  v31 = a2;
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    v16);
  v7 = *((_QWORD *)this + 6);
  v9 = (TraceLoggingHProvider *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                  v8,
                                  (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v9[1], 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v7 + 8));
  else
    *(_QWORD *)(v7 + 8) = 0LL;
  *(_DWORD *)v7 = 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v16);
  v11 = wil::details::static_lazy<SettingsHandlersLogging>::get(
          v10,
          (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0;
    v23 = 0;
    v26 = 0;
    LODWORD(v16[0]) = CurrentThreadId;
    v18 = v16;
    v21 = &v31;
    v24 = &v32;
    v19 = 4;
    v22 = 1;
    v25 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, a4);
    v30 = 0;
    v28 = &a5;
    v29 = v14;
    v15 = (const GUID *)wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_180345E02, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v15, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RadioSettingsTelemetry::RadioEnabledActivity *)((char *)this + 8));
}
