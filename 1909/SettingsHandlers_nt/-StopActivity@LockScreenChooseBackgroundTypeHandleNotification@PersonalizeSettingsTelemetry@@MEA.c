/*
 * XREFs of ?StopActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801635D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?GetFailureInfo@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x180048B10 (-GetFailureInfo@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048B30 (-IgnoreCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180049264 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgR.c)
 *     _TlgCreateSz @ 0x1800DD190 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800DD1C8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18014C858 (-Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::StopActivity(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *this)
{
  __int64 FailureInfo; // rsi
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rax
  const struct _TlgProvider_t *v5; // rbx
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  const WCHAR *v8; // rdx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  DWORD v12; // ecx
  const CHAR *v13; // rdx
  int v14; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h] BYREF
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  char v24[32]; // [rsp+68h] [rbp-A0h] BYREF
  void *v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  int *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  DWORD *v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  void *v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  __int64 *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  int *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  char v38[16]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  char v41[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  char v44[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v45; // [rsp+158h] [rbp+50h]
  __int64 v46; // [rsp+160h] [rbp+58h]
  char v47[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v48; // [rsp+178h] [rbp+70h]
  __int64 v49; // [rsp+180h] [rbp+78h]
  char v50[16]; // [rsp+188h] [rbp+80h] BYREF
  char v51[16]; // [rsp+198h] [rbp+90h] BYREF
  __int64 *v52; // [rsp+1A8h] [rbp+A0h]
  __int64 v53; // [rsp+1B0h] [rbp+A8h]
  char v54[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v55[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  DWORD *v56; // [rsp+1D8h] [rbp+D0h]
  __int64 v57; // [rsp+1E0h] [rbp+D8h]
  int *v58; // [rsp+1E8h] [rbp+E0h]
  __int64 v59; // [rsp+1F0h] [rbp+E8h]
  char v60[16]; // [rsp+1F8h] [rbp+F0h] BYREF

  FailureInfo = wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo((__int64)this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v4 = PersonalizeSettingsLogging::Provider(v3);
  v5 = v4;
  if ( FailureInfo )
  {
    if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0LL) )
    {
      v6 = *(const CHAR **)(FailureInfo + 48);
      v32 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v33 = 8LL;
      v34 = &v23;
      v18 = *(_DWORD *)(FailureInfo + 4);
      v36 = &v18;
      v23 = 0x1000000LL;
      v35 = 8LL;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v6);
      v7 = *(const CHAR **)(FailureInfo + 120);
      v39 = FailureInfo + 56;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v7);
      v8 = *(const WCHAR **)(FailureInfo + 16);
      v19 = *(_DWORD *)FailureInfo;
      v42 = &v19;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v8);
      v9 = *(const CHAR **)(FailureInfo + 64);
      v20 = *(_DWORD *)(FailureInfo + 24);
      v45 = &v20;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v9);
      v10 = *(const CHAR **)(FailureInfo + 80);
      v21 = *(_DWORD *)(FailureInfo + 72);
      v48 = &v21;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *(LPCWSTR *)(FailureInfo + 88));
      v11 = *(const CHAR **)(FailureInfo + 104);
      LODWORD(v22) = *(_DWORD *)(FailureInfo + 96);
      v52 = &v22;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *(LPCWSTR *)(FailureInfo + 112));
      v12 = *(_DWORD *)(FailureInfo + 8);
      v13 = *(const CHAR **)(FailureInfo + 40);
      v56 = &v16;
      v17 = *(_DWORD *)(FailureInfo + 60);
      v16 = v12;
      v58 = &v17;
      v57 = 4LL;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v13);
      TlgWrite(v5, &unk_1802E11A3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0LL) )
  {
    v26 = 8LL;
    v25 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v14 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v27 = &v17;
    v17 = v14;
    v28 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v30 = 4LL;
    v16 = CurrentThreadId;
    v29 = &v16;
    TlgWrite(v5, &unk_1802E130E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v24);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
