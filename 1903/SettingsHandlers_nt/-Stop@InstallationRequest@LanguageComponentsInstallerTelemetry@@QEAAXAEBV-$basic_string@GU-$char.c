/*
 * XREFs of ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FC0F0
 * Callers:
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x18009215C (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180020DC0 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?GetFailureInfo@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x1800488A0 (-GetFailureInfo@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800488C0 (-IgnoreCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048FF4 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgR.c)
 *     _TlgCreateSz @ 0x1800DCBB0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800DCBE8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800E7DE8 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     ?Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1801FBD70 (-Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::InstallationRequest::Stop(__int64 a1, _QWORD *a2)
{
  __int64 FailureInfo; // rsi
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rax
  const struct _TlgProvider_t *v7; // rbx
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  DWORD v14; // ecx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rax
  int v17; // ecx
  DWORD CurrentThreadId; // eax
  const WCHAR *v19; // rax
  DWORD v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  void *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int64 *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char v35[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  char v38[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  char v41[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  char v44[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  char v47[16]; // [rsp+130h] [rbp+30h] BYREF
  char v48[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  char v51[16]; // [rsp+160h] [rbp+60h] BYREF
  char v52[16]; // [rsp+170h] [rbp+70h] BYREF
  DWORD *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]
  int *v55; // [rsp+190h] [rbp+90h]
  __int64 v56; // [rsp+198h] [rbp+98h]
  char v57[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v58[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v59[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v60; // [rsp+1E0h] [rbp+E0h]
  __int64 v61; // [rsp+1E8h] [rbp+E8h]
  int *v62; // [rsp+1F0h] [rbp+F0h]
  __int64 v63; // [rsp+1F8h] [rbp+F8h]
  DWORD *v64; // [rsp+200h] [rbp+100h]
  __int64 v65; // [rsp+208h] [rbp+108h]
  char v66[16]; // [rsp+210h] [rbp+110h] BYREF

  FailureInfo = wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo(a1);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v6 = LanguageComponentsInstallerTelemetryProvider::Provider(v5);
  v7 = v6;
  if ( FailureInfo )
  {
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0LL) )
    {
      v8 = *(const CHAR **)(FailureInfo + 48);
      v29 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v30 = 8LL;
      v31 = &v27;
      v22 = *(_DWORD *)(FailureInfo + 4);
      v33 = &v22;
      v27 = 0x1000000LL;
      v32 = 8LL;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v8);
      v9 = *(const CHAR **)(FailureInfo + 120);
      v36 = FailureInfo + 56;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v9);
      v10 = *(const WCHAR **)(FailureInfo + 16);
      v23 = *(_DWORD *)FailureInfo;
      v39 = &v23;
      v40 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v10);
      v11 = *(const CHAR **)(FailureInfo + 64);
      v24 = *(_DWORD *)(FailureInfo + 24);
      v42 = &v24;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v11);
      v12 = *(const CHAR **)(FailureInfo + 80);
      v25 = *(_DWORD *)(FailureInfo + 72);
      v45 = &v25;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *(LPCWSTR *)(FailureInfo + 88));
      v13 = *(const CHAR **)(FailureInfo + 104);
      v26 = *(_DWORD *)(FailureInfo + 96);
      v49 = &v26;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *(LPCWSTR *)(FailureInfo + 112));
      v14 = *(_DWORD *)(FailureInfo + 8);
      v15 = *(const CHAR **)(FailureInfo + 40);
      v53 = &v20;
      v21 = *(_DWORD *)(FailureInfo + 60);
      v20 = v14;
      v55 = &v21;
      v54 = 4LL;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      v16 = (const WCHAR *)std::wstring::c_str(a2);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v58, v16);
      TlgWrite(v7, &unk_1802E6ED4, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0LL) )
  {
    v61 = 8LL;
    v60 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v17 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
    v62 = &v21;
    v21 = v17;
    v63 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v65 = 4LL;
    v20 = CurrentThreadId;
    v64 = &v20;
    v19 = (const WCHAR *)std::wstring::c_str(a2);
    _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v66, v19);
    TlgWrite(v7, &unk_1802E732A, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v59);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
