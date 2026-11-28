/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180019F30
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800145C8 (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x180019D2C (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z.c)
 *     McTemplateU0 @ 0x18001A6AC (McTemplateU0.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  bool v12; // di
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  bool v17; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v18; // [rsp+49h] [rbp-BFh] BYREF
  bool v19; // [rsp+4Bh] [rbp-BDh] BYREF
  char v20; // [rsp+4Ch] [rbp-BCh] BYREF
  bool v21; // [rsp+4Dh] [rbp-BBh] BYREF
  bool v22; // [rsp+4Eh] [rbp-BAh] BYREF
  bool v23; // [rsp+4Fh] [rbp-B9h] BYREF
  bool v24; // [rsp+50h] [rbp-B8h] BYREF
  bool v25; // [rsp+51h] [rbp-B7h] BYREF
  bool v26; // [rsp+52h] [rbp-B6h] BYREF
  bool v27; // [rsp+53h] [rbp-B5h] BYREF
  int v28; // [rsp+54h] [rbp-B4h] BYREF
  int v29; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v30[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+68h] [rbp-A0h]
  __int128 v33; // [rsp+78h] [rbp-90h]
  __int128 v34; // [rsp+88h] [rbp-80h]
  __int128 v35; // [rsp+98h] [rbp-70h]
  __int128 v36; // [rsp+A8h] [rbp-60h]
  __int128 v37; // [rsp+B8h] [rbp-50h]
  __int128 v38; // [rsp+C8h] [rbp-40h]
  __int128 v39; // [rsp+D8h] [rbp-30h]
  __int128 v40; // [rsp+E8h] [rbp-20h]
  __int128 v41; // [rsp+F8h] [rbp-10h]
  __int128 v42; // [rsp+108h] [rbp+0h]
  __int128 v43; // [rsp+118h] [rbp+10h]
  __int128 v44; // [rsp+128h] [rbp+20h]
  __int128 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+148h] [rbp+40h]
  __int128 v47; // [rsp+158h] [rbp+50h]
  __int128 v48; // [rsp+168h] [rbp+60h] BYREF
  __int128 v49; // [rsp+178h] [rbp+70h] BYREF
  __int128 v50; // [rsp+188h] [rbp+80h] BYREF
  __int128 v51; // [rsp+198h] [rbp+90h] BYREF
  __int128 v52; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v53; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v54; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v55; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v56; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v57; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v58; // [rsp+208h] [rbp+100h] BYREF
  __int128 v59; // [rsp+218h] [rbp+110h] BYREF
  __int128 v60; // [rsp+228h] [rbp+120h] BYREF
  _OWORD v61[2]; // [rsp+238h] [rbp+130h] BYREF
  __int128 v62; // [rsp+258h] [rbp+150h] BYREF
  __int128 v63; // [rsp+268h] [rbp+160h] BYREF
  _QWORD v64[47]; // [rsp+278h] [rbp+170h] BYREF
  char v65; // [rsp+3F5h] [rbp+2EDh]
  void **v66; // [rsp+3F8h] [rbp+2F0h]
  _BYTE v67[64]; // [rsp+588h] [rbp+480h] BYREF
  _BYTE v68[224]; // [rsp+5C8h] [rbp+4C0h] BYREF
  _QWORD v69[6]; // [rsp+6A8h] [rbp+5A0h] BYREF
  __int16 v70; // [rsp+6D9h] [rbp+5D1h]
  char v71; // [rsp+825h] [rbp+71Dh]
  void **v72; // [rsp+828h] [rbp+720h]
  char v73; // [rsp+9A0h] [rbp+898h]
  _BYTE v74[64]; // [rsp+9B8h] [rbp+8B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A30h] [rbp+928h]

  v46 = -2LL;
  v19 = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  *(_QWORD *)&v33 = v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  *((_QWORD *)&v33 + 1) = v6;
  v47 = v33;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v64,
    0,
    0,
    1,
    0);
  v64[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  v66 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v65 |= 0x10u;
  *(_QWORD *)&v34 = L"TransitionFromEverythingOff";
  *((_QWORD *)&v34 + 1) = 27LL;
  v48 = v34;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v48, &v19);
  v20 = *a1 & 1;
  *(_QWORD *)&v35 = L"CanCollectAnyTelemetry";
  *((_QWORD *)&v35 + 1) = 22LL;
  v49 = v35;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v49, &v20);
  v21 = (*(_DWORD *)a1 & 2) != 0;
  *(_QWORD *)&v36 = L"CanCollectHeartbeats";
  *((_QWORD *)&v36 + 1) = 20LL;
  v50 = v36;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v50, &v21);
  v22 = (*(_DWORD *)a1 & 4) != 0;
  *(_QWORD *)&v37 = L"CanCollectCoreTelemetry";
  *((_QWORD *)&v37 + 1) = 23LL;
  v51 = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v51, &v22);
  v23 = (*(_DWORD *)a1 & 8) != 0;
  *(_QWORD *)&v38 = L"CanCollectOsTelemetry";
  *((_QWORD *)&v38 + 1) = 21LL;
  v52 = v38;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v52, &v23);
  v24 = (*(_DWORD *)a1 & 0x10) != 0;
  *(_QWORD *)&v39 = L"CanReportScenarios";
  *((_QWORD *)&v39 + 1) = 18LL;
  v53 = v39;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v53, &v24);
  v25 = (*(_DWORD *)a1 & 0x20) != 0;
  *(_QWORD *)&v40 = L"CanAddMsaToMsTelemetry";
  *((_QWORD *)&v40 + 1) = 22LL;
  v54 = v40;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v54, &v25);
  v26 = (*(_DWORD *)a1 & 0x80) != 0;
  *(_QWORD *)&v41 = L"CanPerformDiagnosticEscalations";
  *((_QWORD *)&v41 + 1) = 31LL;
  v55 = v41;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v55, &v26);
  v27 = (*(_DWORD *)a1 & 0x400) != 0;
  *(_QWORD *)&v42 = L"CanCollectWindowsAnalyticsEvents";
  *((_QWORD *)&v42 + 1) = 32LL;
  v56 = v42;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v56, &v27);
  v28 = a2;
  *(_QWORD *)&v43 = L"PreviousPermissions";
  *((_QWORD *)&v43 + 1) = 19LL;
  v57 = v43;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v64, v67, &v57, &v28);
  LOBYTE(v18) = (*(_DWORD *)a1 & 0x800) == 0;
  *(_QWORD *)&v44 = L"IsProcessorMode";
  *((_QWORD *)&v44 + 1) = 15LL;
  v58 = v44;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v64, v67, &v58, &v18);
  v59 = 0LL;
  v7 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   (unsigned __int64)v30,
                   (unsigned __int8 **)&v59);
  v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v64,
          *v7,
          v8,
          v9);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      406LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v10);
  v11 = *((_QWORD *)*(&xmmword_180344FB0 + 1) + 90);
  v12 = v11 != 0;
  v17 = v11 != 0;
  if ( (a2 & 0x800) != 0 && v11 )
    Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
  if ( !a2 )
  {
LABEL_20:
    if ( !v12 )
      goto LABEL_24;
    goto LABEL_21;
  }
  if ( (a2 & 0x800) != 0 )
  {
    if ( !v12 )
      goto LABEL_24;
    goto LABEL_15;
  }
  if ( !v12 )
  {
LABEL_15:
    v29 = 0;
    v60 = *(_OWORD *)&off_180267CE0;
    v61[0] = *(_OWORD *)&off_180267710;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v68,
      (unsigned int)&v29,
      (unsigned int)v61,
      (unsigned int)&v60,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v68) != 1 )
    {
      *(_QWORD *)&v45 = L"DPSWTransitionEvent_0";
      *((_QWORD *)&v45 + 1) = 21LL;
      v61[1] = v45;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v69,
        1,
        0,
        0,
        0);
      v69[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v72 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v71 |= 0x10u;
      v73 = 1;
      LOBYTE(v18) = 1;
      HIBYTE(v18) = ((unsigned __int16)(dword_18034508A - 3) <= 1u) + 1;
      v70 = v18;
      *(_QWORD *)&v32 = L"IsTransitioningToProcessorMode";
      *((_QWORD *)&v32 + 1) = 30LL;
      v62 = v32;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(v69, v74, &v62, &v17);
      v63 = 0LL;
      v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v31,
                        (unsigned __int8 **)&v63);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v69,
              *v13,
              v14,
              v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          436LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v16);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
      v12 = v17;
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v68);
    goto LABEL_20;
  }
LABEL_21:
  if ( !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(*(&xmmword_180344FB0 + 1))
    && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    McTemplateU0();
  }
LABEL_24:
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
}
