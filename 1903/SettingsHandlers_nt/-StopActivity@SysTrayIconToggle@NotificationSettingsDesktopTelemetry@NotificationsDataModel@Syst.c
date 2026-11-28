/*
 * XREFs of ?StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x18011BE40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?GetFailureInfo@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x1800488A0 (-GetFailureInfo@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800488C0 (-IgnoreCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048FF4 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgR.c)
 *     _TlgCreateSz @ 0x1800DCBB0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800DCBE8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?Provider@NotificationSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18011B2EC (-Provider@NotificationSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::StopActivity(
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *this)
{
  __int64 FailureInfo; // rsi
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rax
  const struct _TlgProvider_t *v5; // rbx
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  int v8; // ecx
  const WCHAR *v9; // rdx
  int v10; // ecx
  const CHAR *v11; // rdx
  DWORD v12; // ecx
  const CHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25[32]; // [rsp+50h] [rbp-B0h] BYREF
  void *v26; // [rsp+70h] [rbp-90h]
  int v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+7Ch] [rbp-84h]
  int *v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+8Ch] [rbp-74h]
  DWORD *v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+9Ch] [rbp-64h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  void *v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+CCh] [rbp-34h]
  __int64 *v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  int *v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  char v45[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v46; // [rsp+100h] [rbp+0h]
  int v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+10Ch] [rbp+Ch]
  char v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  char v53[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  int v56; // [rsp+14Ch] [rbp+4Ch]
  char v57[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v58; // [rsp+160h] [rbp+60h]
  int v59; // [rsp+168h] [rbp+68h]
  int v60; // [rsp+16Ch] [rbp+6Ch]
  char v61[16]; // [rsp+170h] [rbp+70h] BYREF
  char v62[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v63; // [rsp+190h] [rbp+90h]
  int v64; // [rsp+198h] [rbp+98h]
  int v65; // [rsp+19Ch] [rbp+9Ch]
  char v66[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v67[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  FailureInfo = wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo((__int64)this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v4 = NotificationSettingsLogging::Provider(v3);
  v5 = v4;
  if ( FailureInfo )
  {
    if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x400000000000uLL) )
    {
      v6 = *(const CHAR **)(FailureInfo + 48);
      v38 = 0;
      v41 = 0;
      v44 = 0;
      v36 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v39 = &v24;
      v21 = *(_DWORD *)(FailureInfo + 4);
      v42 = &v21;
      v37 = 8;
      v24 = 0x1000000LL;
      v40 = 8;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v6);
      v7 = *(const CHAR **)(FailureInfo + 120);
      v48 = 0;
      v46 = FailureInfo + 56;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v7);
      v8 = *(_DWORD *)FailureInfo;
      v9 = *(const WCHAR **)(FailureInfo + 16);
      v52 = 0;
      v22 = v8;
      v50 = &v22;
      v51 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v9);
      v10 = *(_DWORD *)(FailureInfo + 24);
      v11 = *(const CHAR **)(FailureInfo + 64);
      v56 = 0;
      v23 = v10;
      v54 = &v23;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v11);
      v12 = *(_DWORD *)(FailureInfo + 72);
      v13 = *(const CHAR **)(FailureInfo + 80);
      v60 = 0;
      v19 = v12;
      v58 = &v19;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *(LPCWSTR *)(FailureInfo + 88));
      v14 = *(_DWORD *)(FailureInfo + 96);
      v15 = *(const CHAR **)(FailureInfo + 104);
      v65 = 0;
      v20 = v14;
      v63 = &v20;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *(LPCWSTR *)(FailureInfo + 112));
      TlgWrite(v5, &unk_1802DC209, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x400000000000uLL) )
  {
    v28 = 0;
    v26 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v16 = *((_QWORD *)this + 6);
    v27 = 8;
    v17 = *(_DWORD *)(v16 + 76);
    v31 = 0;
    v29 = &v20;
    v20 = v17;
    v30 = 4;
    CurrentThreadId = GetCurrentThreadId();
    v34 = 0;
    v19 = CurrentThreadId;
    v32 = &v19;
    v33 = 4;
    TlgWrite(v5, &unk_1802DC332, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v25);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
