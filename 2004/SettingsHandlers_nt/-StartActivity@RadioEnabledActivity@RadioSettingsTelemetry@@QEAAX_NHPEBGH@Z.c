/*
 * XREFs of ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x18016374C
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180164B10 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000189C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180081100 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BCD7C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BD638 (-LockExclusive@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        char a2,
        int a3,
        const WCHAR *a4,
        int a5)
{
  __int64 v9; // rdi
  const struct _tlgProvider_t *v10; // rax
  RTL_SRWLOCK *v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  const GUID *v15; // r9
  const GUID *v16; // r8
  __int64 v17; // rax
  int v18; // ecx
  char v19; // [rsp+38h] [rbp-81h] BYREF
  int v20; // [rsp+3Ch] [rbp-7Dh] BYREF
  int v21; // [rsp+40h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-71h] BYREF
  __int64 v23; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v24[32]; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v25; // [rsp+78h] [rbp-41h]
  __int64 v26; // [rsp+80h] [rbp-39h]
  PSRWLOCK *p_SRWLock; // [rsp+88h] [rbp-31h]
  __int64 v28; // [rsp+90h] [rbp-29h]
  char *v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  int *v31; // [rsp+A8h] [rbp-11h]
  __int64 v32; // [rsp+B0h] [rbp-9h]
  const WCHAR *v33; // [rsp+B8h] [rbp-1h]
  int v34; // [rsp+C0h] [rbp+7h]
  int v35; // [rsp+C4h] [rbp+Bh]
  int *v36; // [rsp+C8h] [rbp+Fh]
  __int64 v37; // [rsp+D0h] [rbp+17h]

  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v9 = *((_QWORD *)this + 6);
  v10 = SettingsHandlersLogging::Provider();
  if ( *(_DWORD *)v10 > 5u
    && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v9 + 8));
  }
  else
  {
    *(_OWORD *)(v9 + 8) = 0LL;
  }
  v11 = SRWLock;
  *(_DWORD *)v9 = 1;
  if ( v11 )
    ReleaseSRWLockExclusive(v11);
  v12 = SettingsHandlersLogging::Provider();
  v13 = (__int64)v12;
  if ( *(_DWORD *)v12 > 5u
    && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v14 = *((_QWORD *)this + 6);
    v20 = a5;
    v21 = a3;
    v19 = a2;
    v23 = 0LL;
    if ( !*(_BYTE *)(v14 + 4)
      || (v15 = (const GUID *)(v14 + 24), !*(_DWORD *)(v14 + 24))
      && !*(_DWORD *)(v14 + 28)
      && !*(_DWORD *)(v14 + 32)
      && !*(_DWORD *)(v14 + 36) )
    {
      v15 = 0LL;
    }
    v37 = 4LL;
    v16 = (const GUID *)(v14 + 8);
    v36 = &v20;
    if ( a4 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a4[v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      a4 = &pszDefault;
      v18 = 2;
    }
    v34 = v18;
    v31 = &v21;
    v33 = a4;
    v26 = 8LL;
    v29 = &v19;
    p_SRWLock = &SRWLock;
    v25 = &v23;
    v35 = 0;
    v32 = 4LL;
    v30 = 1LL;
    v28 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      v13,
      (unsigned __int8 *)dword_18032F43F,
      v16,
      v15,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RadioSettingsTelemetry::RadioEnabledActivity *)((char *)this + 8));
}
