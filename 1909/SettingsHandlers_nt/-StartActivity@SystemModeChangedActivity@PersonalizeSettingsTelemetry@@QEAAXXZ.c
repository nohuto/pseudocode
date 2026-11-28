/*
 * XREFs of ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180069FA0
 * Callers:
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18006A828 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180048B50 (-LockExclusive@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     TraceLoggingProviderEnabled @ 0x1800DD078 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18011CAAC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18011D128 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18014C858 (-Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SystemModeChangedActivity::StartActivity(
        PersonalizeSettingsTelemetry::SystemModeChangedActivity *this)
{
  __int64 v2; // rdi
  const struct _TlgProvider_t *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  const struct _TlgProvider_t *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  UINT32 cData; // edx
  __int64 v9; // r8
  const GUID *v10; // rcx
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  void *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  PSRWLOCK *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  v2 = *((_QWORD *)this + 6);
  v3 = PersonalizeSettingsLogging::Provider();
  if ( TraceLoggingProviderEnabled(v3, 5u, 0x400000000000uLL) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  v4 = SRWLock[0];
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v5 = PersonalizeSettingsLogging::Provider();
  v6 = v5;
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x400000000000uLL) )
  {
    v15 = 0;
    v13 = &`PersonalizeSettingsTelemetry::SystemModeChangedActivity::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v14 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 0;
    cData = 4;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v16 = SRWLock;
    v17 = 4;
    v9 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v9 + 4) || _TlgGuidIsZero((const struct _GUID *)(v9 + 24)) )
      v10 = 0LL;
    TlgWrite(v6, &unk_1802E42E9, (LPCGUID)(v9 + 8), v10, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)((char *)this + 8));
}
