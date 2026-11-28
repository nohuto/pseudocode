/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019F5B4
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800F9944 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180141F74 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18014ACF8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18017AF5C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ @ 0x18019F24C (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@wil@@QEAA_NXZ @ 0x18019FEB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  int *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  bool v10; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int *v14; // rax
  int v15; // eax
  int *v16; // rax
  int v17; // eax
  __int64 v18; // r8
  bool v19; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v20; // [rsp+49h] [rbp-BFh] BYREF
  bool v21; // [rsp+4Bh] [rbp-BDh] BYREF
  char v22; // [rsp+4Ch] [rbp-BCh] BYREF
  bool v23; // [rsp+4Dh] [rbp-BBh] BYREF
  bool v24; // [rsp+4Eh] [rbp-BAh] BYREF
  bool v25; // [rsp+4Fh] [rbp-B9h] BYREF
  bool v26; // [rsp+50h] [rbp-B8h] BYREF
  bool v27; // [rsp+51h] [rbp-B7h] BYREF
  bool v28; // [rsp+52h] [rbp-B6h] BYREF
  bool v29; // [rsp+53h] [rbp-B5h] BYREF
  int v30; // [rsp+54h] [rbp-B4h] BYREF
  int v31; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+5Ch] [rbp-ACh] BYREF
  int v33; // [rsp+60h] [rbp-A8h] BYREF
  int v34; // [rsp+64h] [rbp-A4h] BYREF
  __int128 v35; // [rsp+68h] [rbp-A0h]
  __m128i v36; // [rsp+78h] [rbp-90h]
  __m128i v37; // [rsp+88h] [rbp-80h]
  __m128i v38; // [rsp+98h] [rbp-70h]
  __m128i v39; // [rsp+A8h] [rbp-60h]
  __m128i v40; // [rsp+B8h] [rbp-50h]
  __m128i v41; // [rsp+C8h] [rbp-40h]
  __m128i v42; // [rsp+D8h] [rbp-30h]
  __m128i v43; // [rsp+E8h] [rbp-20h]
  __m128i v44; // [rsp+F8h] [rbp-10h]
  __m128i v45; // [rsp+108h] [rbp+0h]
  __m128i v46; // [rsp+118h] [rbp+10h]
  __int128 v47; // [rsp+128h] [rbp+20h]
  __m128i v48; // [rsp+138h] [rbp+30h]
  __int128 v49; // [rsp+148h] [rbp+40h]
  __m128i v50; // [rsp+158h] [rbp+50h]
  __int128 v51; // [rsp+168h] [rbp+60h] BYREF
  __m128i v52; // [rsp+178h] [rbp+70h] BYREF
  __m128i v53; // [rsp+188h] [rbp+80h] BYREF
  __m128i v54; // [rsp+198h] [rbp+90h] BYREF
  __m128i v55; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v56; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i v57; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v58; // [rsp+1D8h] [rbp+D0h] BYREF
  __m128i v59; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v60; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128i v61; // [rsp+208h] [rbp+100h] BYREF
  __m128i v62; // [rsp+218h] [rbp+110h] BYREF
  __int128 v63; // [rsp+228h] [rbp+120h] BYREF
  __int128 v64; // [rsp+238h] [rbp+130h] BYREF
  __int128 v65; // [rsp+248h] [rbp+140h] BYREF
  __int128 v66; // [rsp+258h] [rbp+150h] BYREF
  __m128i v67; // [rsp+268h] [rbp+160h] BYREF
  __int128 v68; // [rsp+278h] [rbp+170h] BYREF
  __int128 v69; // [rsp+288h] [rbp+180h] BYREF
  __m128i v70; // [rsp+298h] [rbp+190h] BYREF
  __int128 v71; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v72[984]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _OWORD v73[3]; // [rsp+690h] [rbp+588h] BYREF
  wil::details *v74[28]; // [rsp+6C8h] [rbp+5C0h] BYREF
  _BYTE v75[273]; // [rsp+7A8h] [rbp+6A0h] BYREF
  __int16 v76; // [rsp+8B9h] [rbp+7B1h]
  __int128 v77; // [rsp+B60h] [rbp+A58h]
  _OWORD v78[3]; // [rsp+B80h] [rbp+A78h] BYREF
  _BYTE v79[273]; // [rsp+BB8h] [rbp+AB0h] BYREF
  __int16 v80; // [rsp+CC9h] [rbp+BC1h]
  __int128 v81; // [rsp+F70h] [rbp+E68h]
  _OWORD v82[3]; // [rsp+F90h] [rbp+E88h] BYREF
  _BYTE v83[16]; // [rsp+FC8h] [rbp+EC0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1000h] [rbp+EF8h]

  v21 = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  *(_QWORD *)&v35 = v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  *((_QWORD *)&v35 + 1) = v6;
  v51 = v35;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v72,
    (__int64)&v51,
    16779264LL,
    0x800000000000LL,
    0,
    0,
    1);
  v36.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v36.m128i_i64[1] = 27LL;
  v52 = v36;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v52, (char *)&v21);
  v22 = *a1 & 1;
  v37.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v37.m128i_i64[1] = 22LL;
  v53 = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v53, &v22);
  v23 = (*(_DWORD *)a1 & 2) != 0;
  v38.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v38.m128i_i64[1] = 20LL;
  v54 = v38;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v54, (char *)&v23);
  v24 = (*(_DWORD *)a1 & 4) != 0;
  v39.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v39.m128i_i64[1] = 23LL;
  v55 = v39;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v55, (char *)&v24);
  v25 = (*(_DWORD *)a1 & 8) != 0;
  v40.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v40.m128i_i64[1] = 21LL;
  v56 = v40;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v56, (char *)&v25);
  v26 = (*(_DWORD *)a1 & 0x10) != 0;
  v41.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v41.m128i_i64[1] = 18LL;
  v57 = v41;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v57, (char *)&v26);
  v27 = (*(_DWORD *)a1 & 0x20) != 0;
  v42.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v42.m128i_i64[1] = 22LL;
  v58 = v42;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v58, (char *)&v27);
  v28 = (*(_DWORD *)a1 & 0x80) != 0;
  v43.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v43.m128i_i64[1] = 31LL;
  v59 = v43;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v59, (char *)&v28);
  v29 = (*(_DWORD *)a1 & 0x400) != 0;
  v44.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v44.m128i_i64[1] = 32LL;
  v60 = v44;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v60, (char *)&v29);
  v30 = a2;
  v45.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v45.m128i_i64[1] = 19LL;
  v61 = v45;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v72, v73, &v61, (char *)&v30);
  LOBYTE(v20) = (*(_DWORD *)a1 & 0x1000) == 0;
  v46.m128i_i64[0] = (__int64)L"IsProcessorMode";
  v46.m128i_i64[1] = 15LL;
  v62 = v46;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v72, v73, &v62, (char *)&v20);
  v63 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v32,
         (__int64)&v63);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v72,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x192,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  v9 = *((_QWORD *)xmmword_1803829E0 + 90);
  v10 = v9 != 0;
  v19 = v9 != 0;
  if ( (a2 & 0x1000) != 0 && v9 )
    Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182>::GetImpl'::`2'::impl) )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      if ( !v10 )
        goto LABEL_32;
    }
    else if ( v10 )
    {
      goto LABEL_29;
    }
    *(_QWORD *)&v49 = L"DPSWTransitionEvent_0";
    *((_QWORD *)&v49 + 1) = 21LL;
    v69 = v49;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v79,
      (__int64)&v69,
      0x1000000LL,
      0x800000000000LL,
      1,
      0,
      0);
    v81 = s_microsoftPartnerGroupId;
    LOBYTE(v20) = 1;
    HIBYTE(v20) = ((unsigned __int16)(dword_180382AD6 - 3) <= 1u) + 1;
    v80 = v20;
    v50.m128i_i64[0] = (__int64)L"IsTransitioningToProcessorMode";
    v50.m128i_i64[1] = 30LL;
    v70 = v50;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v79, v82, &v70, (char *)&v19);
    v71 = 0LL;
    v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v34,
            (__int64)&v71);
    v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v79,
            *v16);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        (const char *)(unsigned int)v17);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v79);
LABEL_28:
    if ( !v19 )
      goto LABEL_32;
    goto LABEL_29;
  }
  if ( !a2 )
    goto LABEL_28;
  if ( (a2 & 0x1000) != 0 )
  {
    if ( !v10 )
      goto LABEL_32;
    goto LABEL_16;
  }
  if ( !v10 )
  {
LABEL_16:
    v64 = *(_OWORD *)&off_1802D97A0;
    v65 = *(_OWORD *)&off_1802D9790;
    v31 = 0;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v74,
      (unsigned int)&v31,
      (unsigned int)&v65,
      (unsigned int)&v64,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v74) != 1 )
    {
      *(_QWORD *)&v47 = L"DPSWTransitionEvent_0";
      *((_QWORD *)&v47 + 1) = 21LL;
      v66 = v47;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v75,
        (__int64)&v66,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v77 = s_microsoftPartnerGroupId;
      LOBYTE(v20) = 1;
      HIBYTE(v20) = ((unsigned __int16)(dword_180382AD6 - 3) <= 1u) + 1;
      v76 = v20;
      v48.m128i_i64[0] = (__int64)L"IsTransitioningToProcessorMode";
      v48.m128i_i64[1] = 30LL;
      v67 = v48;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v75, v78, &v67, (char *)&v19);
      v68 = 0LL;
      v14 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v33,
              (__int64)&v68);
      v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v75,
              *v14);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v15);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v75);
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v74, v11, v12, v13);
    goto LABEL_28;
  }
LABEL_29:
  if ( !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(xmmword_1803829E0)
    && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      &Service_ProcessorMode_NoAadOrCommercialId,
      v18,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v83);
  }
LABEL_32:
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v72);
}
