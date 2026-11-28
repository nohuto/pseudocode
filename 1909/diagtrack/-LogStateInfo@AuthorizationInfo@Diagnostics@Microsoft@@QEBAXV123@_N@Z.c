/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18001A2A0
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047A18 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014624 (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ @ 0x180019FAC (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33576923@@@wil@@SA_NXZ @ 0x18001AC30 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33576923@@@wil@.c)
 *     McTemplateU0 @ 0x18001AC58 (McTemplateU0.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18004B154 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD280 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  char v8; // al
  char v9; // si
  int v10; // eax
  int v11; // eax
  char v12; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v13; // [rsp+49h] [rbp-BFh] BYREF
  bool v14; // [rsp+4Bh] [rbp-BDh] BYREF
  char v15; // [rsp+4Ch] [rbp-BCh] BYREF
  bool v16; // [rsp+4Dh] [rbp-BBh] BYREF
  bool v17; // [rsp+4Eh] [rbp-BAh] BYREF
  bool v18; // [rsp+4Fh] [rbp-B9h] BYREF
  bool v19; // [rsp+50h] [rbp-B8h] BYREF
  bool v20; // [rsp+51h] [rbp-B7h] BYREF
  char v21; // [rsp+52h] [rbp-B6h] BYREF
  bool v22; // [rsp+53h] [rbp-B5h] BYREF
  int v23; // [rsp+54h] [rbp-B4h] BYREF
  int v24; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v25[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+68h] [rbp-A0h]
  __int128 v28; // [rsp+78h] [rbp-90h]
  __int128 v29; // [rsp+88h] [rbp-80h]
  __int128 v30; // [rsp+98h] [rbp-70h]
  __int128 v31; // [rsp+A8h] [rbp-60h]
  __int128 v32; // [rsp+B8h] [rbp-50h]
  __int128 v33; // [rsp+C8h] [rbp-40h]
  __int128 v34; // [rsp+D8h] [rbp-30h]
  __int128 v35; // [rsp+E8h] [rbp-20h]
  __int128 v36; // [rsp+F8h] [rbp-10h]
  __int128 v37; // [rsp+108h] [rbp+0h]
  __int128 v38; // [rsp+118h] [rbp+10h]
  __int128 v39; // [rsp+128h] [rbp+20h]
  __int128 v40; // [rsp+138h] [rbp+30h]
  __int128 v41; // [rsp+148h] [rbp+40h]
  __int128 v42; // [rsp+158h] [rbp+50h]
  __int64 v43; // [rsp+168h] [rbp+60h]
  __int128 v44; // [rsp+178h] [rbp+70h]
  __int128 v45; // [rsp+188h] [rbp+80h] BYREF
  __int128 v46; // [rsp+198h] [rbp+90h] BYREF
  __int128 v47; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v48; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v49; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v50; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v51; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v52; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v53; // [rsp+208h] [rbp+100h] BYREF
  __int128 v54; // [rsp+218h] [rbp+110h] BYREF
  __int128 v55; // [rsp+228h] [rbp+120h] BYREF
  __int128 v56; // [rsp+238h] [rbp+130h] BYREF
  __int128 v57; // [rsp+248h] [rbp+140h] BYREF
  _OWORD v58[2]; // [rsp+258h] [rbp+150h] BYREF
  __int128 v59; // [rsp+278h] [rbp+170h] BYREF
  _OWORD v60[2]; // [rsp+288h] [rbp+180h] BYREF
  __int128 v61; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v62; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v63[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  char v64; // [rsp+505h] [rbp+3FDh]
  void **v65; // [rsp+508h] [rbp+400h]
  _BYTE v66[56]; // [rsp+6A0h] [rbp+598h] BYREF
  _BYTE v67[224]; // [rsp+6D8h] [rbp+5D0h] BYREF
  int v68[2]; // [rsp+7B8h] [rbp+6B0h] BYREF
  __int16 v69; // [rsp+8C9h] [rbp+7C1h]
  char v70; // [rsp+9F5h] [rbp+8EDh]
  void **v71; // [rsp+9F8h] [rbp+8F0h]
  __int128 v72; // [rsp+B70h] [rbp+A68h]
  _BYTE v73[56]; // [rsp+B90h] [rbp+A88h] BYREF
  int v74[2]; // [rsp+BC8h] [rbp+AC0h] BYREF
  __int16 v75; // [rsp+CD9h] [rbp+BD1h]
  char v76; // [rsp+E05h] [rbp+CFDh]
  void **v77; // [rsp+E08h] [rbp+D00h]
  __int128 v78; // [rsp+F80h] [rbp+E78h]
  _BYTE v79[56]; // [rsp+FA0h] [rbp+E98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1000h] [rbp+EF8h]

  v43 = -2LL;
  v14 = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  *(_QWORD *)&v28 = v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  *((_QWORD *)&v28 + 1) = v6;
  v44 = v28;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v63,
    0,
    0,
    1,
    0);
  *(_QWORD *)v63 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  v65 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v64 |= 0x10u;
  *(_QWORD *)&v29 = L"TransitionFromEverythingOff";
  *((_QWORD *)&v29 + 1) = 27LL;
  v45 = v29;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v45, &v14);
  v15 = *a1 & 1;
  *(_QWORD *)&v30 = L"CanCollectAnyTelemetry";
  *((_QWORD *)&v30 + 1) = 22LL;
  v46 = v30;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v46, &v15);
  v16 = (*a1 & 2) != 0;
  *(_QWORD *)&v31 = L"CanCollectHeartbeats";
  *((_QWORD *)&v31 + 1) = 20LL;
  v47 = v31;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v47, &v16);
  v17 = (*a1 & 4) != 0;
  *(_QWORD *)&v32 = L"CanCollectCoreTelemetry";
  *((_QWORD *)&v32 + 1) = 23LL;
  v48 = v32;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v48, &v17);
  v18 = (*a1 & 8) != 0;
  *(_QWORD *)&v33 = L"CanCollectOsTelemetry";
  *((_QWORD *)&v33 + 1) = 21LL;
  v49 = v33;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v49, &v18);
  v19 = (*a1 & 0x10) != 0;
  *(_QWORD *)&v34 = L"CanReportScenarios";
  *((_QWORD *)&v34 + 1) = 18LL;
  v50 = v34;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v50, &v19);
  v20 = (*a1 & 0x20) != 0;
  *(_QWORD *)&v35 = L"CanAddMsaToMsTelemetry";
  *((_QWORD *)&v35 + 1) = 22LL;
  v51 = v35;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v51, &v20);
  v21 = *a1 >> 7;
  *(_QWORD *)&v36 = L"CanPerformDiagnosticEscalations";
  *((_QWORD *)&v36 + 1) = 31LL;
  v52 = v36;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v52, &v21);
  v22 = (*(_DWORD *)a1 & 0x400) != 0;
  *(_QWORD *)&v37 = L"CanCollectWindowsAnalyticsEvents";
  *((_QWORD *)&v37 + 1) = 32LL;
  v53 = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v53, &v22);
  v23 = a2;
  *(_QWORD *)&v38 = L"PreviousPermissions";
  *((_QWORD *)&v38 + 1) = 19LL;
  v54 = v38;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v63, v66, &v54, &v23);
  LOBYTE(v13) = (*(_DWORD *)a1 & 0x1000) == 0;
  *(_QWORD *)&v39 = L"IsProcessorMode";
  *((_QWORD *)&v39 + 1) = 15LL;
  v55 = v39;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v63, v66, &v55, &v13);
  v56 = 0LL;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v25, &v56);
  v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v63);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      413LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v7);
  if ( *((_QWORD *)*(&xmmword_1803863B0 + 1) + 90) )
  {
    v12 = 1;
    v8 = 1;
    v9 = 1;
  }
  else
  {
    v12 = 0;
    v8 = 0;
    v9 = 0;
  }
  if ( (a2 & 0x1000) != 0 && v8 )
    Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33576923>::__private_IsEnabled() )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      if ( !v9 )
        goto LABEL_35;
    }
    else if ( v9 )
    {
      goto LABEL_32;
    }
    *(_QWORD *)&v42 = L"DPSWTransitionEvent_0";
    *((_QWORD *)&v42 + 1) = 21LL;
    v60[1] = v42;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v74,
      1,
      0,
      0,
      0);
    *(_QWORD *)v74 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
    v77 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
    v76 |= 0x10u;
    v78 = s_microsoftPartnerGroupId;
    LOBYTE(v13) = 1;
    HIBYTE(v13) = ((unsigned __int16)(qword_1803864AE - 3) <= 1u) + 1;
    v75 = v13;
    *(_QWORD *)&v27 = L"IsTransitioningToProcessorMode";
    *((_QWORD *)&v27 + 1) = 30LL;
    v61 = v27;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v74, v79, &v61, &v12);
    v62 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
      (char *)&v26 + 4,
      &v62);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v74);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        461LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v74);
LABEL_31:
    if ( !v12 )
      goto LABEL_35;
    goto LABEL_32;
  }
  if ( !a2 )
    goto LABEL_31;
  if ( (a2 & 0x1000) != 0 )
  {
    if ( !v9 )
      goto LABEL_35;
    goto LABEL_19;
  }
  if ( !v9 )
  {
LABEL_19:
    v24 = 0;
    v57 = *(_OWORD *)&off_180296ED8;
    v58[0] = *(_OWORD *)&off_180296EC8;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v67,
      (unsigned int)&v24,
      (unsigned int)v58,
      (unsigned int)&v57,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v67) != 1 )
    {
      *(_QWORD *)&v40 = L"DPSWTransitionEvent_0";
      *((_QWORD *)&v40 + 1) = 21LL;
      v58[1] = v40;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v68,
        1,
        0,
        0,
        0);
      *(_QWORD *)v68 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v71 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v70 |= 0x10u;
      v72 = s_microsoftPartnerGroupId;
      LOBYTE(v13) = 1;
      HIBYTE(v13) = ((unsigned __int16)(qword_1803864AE - 3) <= 1u) + 1;
      v69 = v13;
      *(_QWORD *)&v41 = L"IsTransitioningToProcessorMode";
      *((_QWORD *)&v41 + 1) = 30LL;
      v59 = v41;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v68, v73, &v59, &v12);
      v60[0] = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v26, v60);
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v68);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          444LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v68);
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v67);
    goto LABEL_31;
  }
LABEL_32:
  if ( !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(*(&xmmword_1803863B0 + 1))
    && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    McTemplateU0();
  }
LABEL_35:
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
}
