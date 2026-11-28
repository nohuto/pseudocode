/*
 * XREFs of ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x1801CB2E8
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CB180 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     TraceLoggingProviderEnabled @ 0x1800B61CC (TraceLoggingProviderEnabled.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800F1558 (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F2AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800F3428 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x1801910A4 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        char a2,
        int a3,
        const WCHAR *a4,
        int a5)
{
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  RTL_SRWLOCK *v10; // rcx
  _QWORD *v11; // rax
  const struct _TlgProvider_t *v12; // rbx
  DWORD CurrentThreadId; // eax
  int v14; // r10d
  __int64 v15; // r8
  const GUID *v16; // rcx
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-51h] BYREF
  PSRWLOCK *v19; // [rsp+60h] [rbp-31h]
  int v20; // [rsp+68h] [rbp-29h]
  int v21; // [rsp+6Ch] [rbp-25h]
  char *v22; // [rsp+70h] [rbp-21h]
  int v23; // [rsp+78h] [rbp-19h]
  int v24; // [rsp+7Ch] [rbp-15h]
  int *v25; // [rsp+80h] [rbp-11h]
  int v26; // [rsp+88h] [rbp-9h]
  int v27; // [rsp+8Ch] [rbp-5h]
  _BYTE v28[16]; // [rsp+90h] [rbp-1h] BYREF
  int *v29; // [rsp+A0h] [rbp+Fh]
  int v30; // [rsp+A8h] [rbp+17h]
  int v31; // [rsp+ACh] [rbp+1Bh]
  char v32; // [rsp+F8h] [rbp+67h] BYREF
  int v33; // [rsp+100h] [rbp+6Fh] BYREF

  v33 = a3;
  v32 = a2;
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  v7 = *((_QWORD *)this + 6);
  v9 = wil::details::static_lazy<SettingsHandlersLogging>::get(
         v8,
         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)v9[1], 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v7 + 8));
  else
    *(_QWORD *)(v7 + 8) = 0LL;
  v10 = SRWLock[0];
  *(_DWORD *)v7 = 1;
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  v11 = wil::details::static_lazy<SettingsHandlersLogging>::get(
          (__int64)v10,
          (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0;
    v24 = 0;
    v27 = 0;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v19 = SRWLock;
    v22 = &v32;
    v25 = &v33;
    v20 = 4;
    v23 = 1;
    v26 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, a4);
    v31 = 0;
    v29 = &a5;
    v30 = v14;
    v15 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v15 + 4) || _TlgGuidIsZero((const struct _GUID *)(v15 + 24)) )
      v16 = 0LL;
    TlgWrite(v12, &unk_1803A5E62, (LPCGUID)(v15 + 8), v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RadioSettingsTelemetry::RadioEnabledActivity *)((char *)this + 8));
}
