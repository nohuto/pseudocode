/*
 * XREFs of ?StartActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180046260
 * Callers:
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18003F4CC (--$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguageSettingsTelemetryP.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004180C (-EnsureWatchingCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemet.c)
 *     ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180045044 (-Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180047F50 (-zInternalStart@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800F3428 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall LanguageSettingsTelemetryProvider::RemoveLanguageRequest::StartActivity(
        LanguageSettingsTelemetryProvider::RemoveLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v8; // rdx
  int v9; // ecx
  int v10; // r10d
  __int64 v11; // r8
  const GUID *v12; // rcx
  DWORD v13; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+34h] [rbp-45h] BYREF
  int v15; // [rsp+38h] [rbp-41h] BYREF
  char pData[32]; // [rsp+40h] [rbp-39h] BYREF
  DWORD *v17; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+6Ch] [rbp-Dh]
  char v20[16]; // [rsp+70h] [rbp-9h] BYREF
  int *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  int *v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]
  char *v27; // [rsp+A0h] [rbp+27h]
  int v28; // [rsp+A8h] [rbp+2Fh]
  int v29; // [rsp+ACh] [rbp+33h]

  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = LanguagePackSettingsLogging::Provider(v4);
  v6 = v5;
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v19 = 0;
    v13 = CurrentThreadId;
    v17 = &v13;
    v18 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v8);
    v23 = 0;
    v26 = 0;
    v9 = *((_DWORD *)a2 + 18);
    v29 = 0;
    v21 = &v14;
    v15 = *(_DWORD *)a2;
    v24 = &v15;
    v27 = (char *)a2 + 68;
    v14 = v9;
    v22 = v10;
    v25 = v10;
    v28 = v10;
    v11 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v11 + 4) || _TlgGuidIsZero((const struct _GUID *)(v11 + 24)) )
      v12 = 0LL;
    TlgWrite(v6, &unk_18039E828, (LPCGUID)(v11 + 8), v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
