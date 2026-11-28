/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019D5F8
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18012A8B0 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18013B95C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180143590 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801724EC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x18019D230 (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A051C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(_BYTE *a1, unsigned int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  unsigned int *v7; // rax
  int v8; // eax
  int v9; // esi
  char v10; // r15
  int DwordAsBool; // eax
  int v12; // edi
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int *v17; // rax
  int v18; // eax
  __int64 v19; // r8
  const EVENT_DESCRIPTOR *v20; // rdx
  char v21[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v22; // [rsp+58h] [rbp-B0h] BYREF
  char v23[16]; // [rsp+68h] [rbp-A0h] BYREF
  char *v24[123]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v25[3]; // [rsp+450h] [rbp+348h] BYREF
  char *v26[28]; // [rsp+488h] [rbp+380h] BYREF
  char *v27[34]; // [rsp+568h] [rbp+460h] BYREF
  __int16 v28; // [rsp+679h] [rbp+571h]
  __int128 v29; // [rsp+920h] [rbp+818h]
  _OWORD v30[3]; // [rsp+940h] [rbp+838h] BYREF
  __m128i v31; // [rsp+978h] [rbp+870h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9C0h] [rbp+8B8h]

  v21[0] = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  v22.m128i_i64[0] = (__int64)v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v22.m128i_i64[1] = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v24,
    (__int64)&v22,
    16779264LL,
    0x800000000000LL,
    0,
    0,
    1);
  v22.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v22.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = *a1 & 1;
  v22.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v22.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 2) != 0;
  v22.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v22.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 4) != 0;
  v22.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v22.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 8) != 0;
  v22.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v22.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 0x10) != 0;
  v22.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v22.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 0x20) != 0;
  v22.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v22.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 0x80) != 0;
  v22.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v22.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 0x400) != 0;
  v22.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v22.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  *(_DWORD *)v23 = a2;
  v22.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v22.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v24, v25, &v22, v23);
  v21[0] = (*(_DWORD *)a1 & 0x1000) == 0;
  v22.m128i_i64[0] = (__int64)L"IsProcessorMode";
  v22.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v21[0] = (*(_DWORD *)a1 & 0x2000) != 0;
  v22.m128i_i64[0] = (__int64)L"IsProcessorModeUndetermined";
  v22.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v22, v21);
  v22 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v23,
         (__int64)&v22);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x190,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  v9 = *(_DWORD *)a1 & 0x1000;
  v10 = v9 == 0;
  v21[0] = v9 == 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
  {
    if ( (*(_DWORD *)a1 & 0x2000) != 0 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180326051);
    }
    else
    {
      if ( (a2 & 0x1000) != 0 && !v9 )
        goto LABEL_19;
      if ( (a2 & 0x2000) != 0 && !v9 )
      {
        v23[0] = 1;
        v22 = *(__m128i *)&off_1802DB900;
        v31 = *(__m128i *)&off_1802DB8F0;
        DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                        HKEY_LOCAL_MACHINE,
                        (__int128 *)v31.m128i_i8,
                        (__int128 *)v22.m128i_i8,
                        (bool *)v23);
        if ( DwordAsBool < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
            (const char *)(unsigned int)DwordAsBool);
        if ( v23[0] )
LABEL_19:
          Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
      }
    }
    v12 = a2 & 0x1000;
  }
  else
  {
    v12 = a2 & 0x1000;
    if ( (a2 & 0x1000) != 0 && !v9 )
      Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
  }
  if ( (v12 != 0) != ((*(_DWORD *)a1 & 0x1000) != 0)
    || (v13 = 0, (((unsigned __int8)(a2 >> 13) ^ (unsigned __int8)(*(_DWORD *)a1 >> 13)) & 1) != 0) )
  {
    v13 = 1;
  }
  if ( a2 && v13 )
  {
    v31 = off_1802DB8E0;
    v22 = *(__m128i *)&off_1802DB8F0;
    *(_DWORD *)v23 = 0;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v26,
      (unsigned int)v23,
      (unsigned int)&v22,
      (unsigned int)&v31,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v26) != 1 )
    {
      v22.m128i_i64[0] = (__int64)L"DPSWTransitionEvent_0";
      v22.m128i_i64[1] = 21LL;
      v31 = v22;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v27,
        (__int64)&v31,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v29 = s_microsoftPartnerGroupId;
      v23[0] = 1;
      v23[1] = ((unsigned __int16)(dword_180385B26 - 3) <= 1u) + 1;
      v28 = *(_WORD *)v23;
      v22.m128i_i64[0] = (__int64)L"IsTransitioningToProcessorMode";
      v22.m128i_i64[1] = 30LL;
      v31 = v22;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v27, v30, &v31, v21);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
      {
        v23[0] = (*(_DWORD *)a1 & 0x2000) == 0;
        v22.m128i_i64[0] = (__int64)L"IsProcessorModeStateFullyKnown";
        v22.m128i_i64[1] = 30LL;
        v31 = v22;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v27, v30, &v31, v23);
      }
      v31 = 0LL;
      v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v23,
              (__int64)&v31);
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
              *v17);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v27);
      v10 = v21[0];
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v26, v14, v15, v16);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
  {
    if ( v10
      && !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(xmmword_180385A30)
      && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      v20 = (const EVENT_DESCRIPTOR *)&Service_ProcessorMode_InvalidConfiguration;
LABEL_45:
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_UniversalTelemetryClient_Context,
        v20,
        v19,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v31);
    }
  }
  else if ( v10
         && !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(xmmword_180385A30)
         && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    v20 = (const EVENT_DESCRIPTOR *)&Service_ProcessorMode_NoAadOrCommercialId;
    goto LABEL_45;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v24);
}
