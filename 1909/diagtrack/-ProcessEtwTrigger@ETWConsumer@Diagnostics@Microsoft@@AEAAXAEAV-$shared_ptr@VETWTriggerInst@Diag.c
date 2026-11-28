/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B91B0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B63F8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800146C8 (-IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetIsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180026A2C (-GetIsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetProgramFlagsPopulateResult@EnterpriseData@Diagnostics@Microsoft@@QEBAJXZ @ 0x180026A40 (-GetProgramFlagsPopulateResult@EnterpriseData@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800629A8 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180063468 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800AE07C (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800B9348 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800BE428 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800C068C (-IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800D0E5C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800F59C8 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180111470 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180111E78 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$construct@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x1801B30F0 (--$construct@V-$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_alloc.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801B4974 (-AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_G.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4A00 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801B587C (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801B721C (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 *     ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B7618 (-HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B7CC8 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1801B8340 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801BAF84 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?clear@?$vector@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801BBF44 (-clear@-$vector@V-$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C8E74 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@_N@Z @ 0x1801CC010 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1801CC650 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CC95C (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802055F4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180205798 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180242484 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1802438E8 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        __int64 *a2,
        unsigned __int64 *a3,
        struct _EVENT_RECORD *a4,
        const struct Performance::TdhTools::CEventInformation *a5,
        __int16 a6,
        char a7,
        int a8,
        char a9)
{
  __int64 *v9; // rsi
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // r12
  char IsAnalyticsEvent; // r13
  __int128 *FullyQualifiedName; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rax
  char v20; // r15
  __int64 v21; // rcx
  char v22; // r12
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // r13
  Microsoft::Diagnostics::ETWConsumer *v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rdx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  struct _EVENT_RECORD *v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rcx
  Microsoft::Diagnostics::EventRateMonitor *v35; // rcx
  Microsoft::Diagnostics::ThrottleMonitor *v36; // rcx
  Microsoft::Diagnostics::HeartBeat *v37; // rdx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v38; // rdx
  __int64 v39; // rax
  __int64 **v40; // rbx
  struct _GUID *v41; // rax
  __int64 v42; // r8
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rax
  Microsoft::Diagnostics::IAsimovEvent *v48; // rbx
  __int64 *v49; // rax
  _QWORD *v50; // rcx
  Microsoft::Diagnostics::HeartBeat *v51; // rdx
  __int64 v52; // rcx
  unsigned __int64 v53; // r13
  __int64 v54; // r12
  unsigned __int64 v55; // rax
  char IsTriggerApplicable; // [rsp+48h] [rbp-C0h]
  char IsTriggerApplicableToMetadata; // [rsp+49h] [rbp-BFh]
  __int16 v58; // [rsp+4Ah] [rbp-BEh] BYREF
  __int16 v59; // [rsp+4Dh] [rbp-BBh]
  __int64 v60; // [rsp+50h] [rbp-B8h] BYREF
  struct _EVENT_RECORD *v61; // [rsp+58h] [rbp-B0h]
  unsigned __int64 *v62; // [rsp+60h] [rbp-A8h]
  __int128 v63; // [rsp+68h] [rbp-A0h]
  __int64 v64; // [rsp+78h] [rbp-90h] BYREF
  const struct Performance::TdhTools::CEventInformation *v65; // [rsp+80h] [rbp-88h]
  __int64 *v66; // [rsp+88h] [rbp-80h]
  double v67; // [rsp+90h] [rbp-78h] BYREF
  char v68; // [rsp+99h] [rbp-6Fh]
  char v69; // [rsp+9Bh] [rbp-6Dh]
  char v70; // [rsp+9Ch] [rbp-6Ch]
  __int64 v71; // [rsp+A0h] [rbp-68h]
  char v72; // [rsp+A8h] [rbp-60h]
  __int128 v73; // [rsp+B8h] [rbp-50h]
  __m128i v74; // [rsp+C8h] [rbp-40h]
  __m128i v75; // [rsp+D8h] [rbp-30h]
  __int64 v76; // [rsp+E8h] [rbp-20h]
  __m128i v77; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v78; // [rsp+108h] [rbp+0h] BYREF
  __m128i v79; // [rsp+118h] [rbp+10h] BYREF
  __m128i v80; // [rsp+128h] [rbp+20h] BYREF
  __int128 v81; // [rsp+138h] [rbp+30h] BYREF
  __int128 v82; // [rsp+148h] [rbp+40h] BYREF
  __int128 v83; // [rsp+158h] [rbp+50h] BYREF
  __int128 v84; // [rsp+168h] [rbp+60h] BYREF
  __int128 v85; // [rsp+178h] [rbp+70h] BYREF
  __int128 v86; // [rsp+188h] [rbp+80h] BYREF
  __int128 v87; // [rsp+198h] [rbp+90h] BYREF
  __int128 v88; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v89; // [rsp+1B8h] [rbp+B0h] BYREF
  int v90[246]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v91[56]; // [rsp+5A0h] [rbp+498h] BYREF
  _BYTE pData[32]; // [rsp+5D8h] [rbp+4D0h] BYREF
  _DWORD *v93; // [rsp+5F8h] [rbp+4F0h]
  __int64 v94; // [rsp+600h] [rbp+4F8h]
  __int64 v95; // [rsp+608h] [rbp+500h]
  _DWORD v96[2]; // [rsp+610h] [rbp+508h] BYREF
  _DWORD *v97; // [rsp+618h] [rbp+510h]
  __int64 v98; // [rsp+620h] [rbp+518h]
  __int64 v99; // [rsp+628h] [rbp+520h]
  _DWORD v100[2]; // [rsp+630h] [rbp+528h] BYREF
  __int64 *v101; // [rsp+638h] [rbp+530h]
  __int64 v102; // [rsp+640h] [rbp+538h]

  v76 = -2LL;
  v61 = a4;
  v62 = a3;
  v9 = a2;
  v66 = a2;
  v65 = a5;
  v11 = 0;
  LOBYTE(v59) = 2;
  LOBYTE(a4) = 2;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
    (RTL_SRWLOCK *)qword_180386358,
    (struct Microsoft::Diagnostics::TriggerSettings *)&v67,
    *a2,
    (__int64)a4,
    0);
  v12 = *v9;
  *(double *)(v12 + 280) = v67;
  LOBYTE(v58) = 1;
  HIBYTE(v58) = v68;
  *(_WORD *)(v12 + 270) = v58;
  v13 = *v9;
  LOBYTE(v58) = 1;
  HIBYTE(v58) = v69;
  *(_WORD *)(v13 + 268) = v58;
  *(_QWORD *)(*v9 + 984) = v71;
  if ( (*(_BYTE *)(*v9 + 976) & 2) == 0 || (v14 = 1, v72) )
    v14 = 0;
  v77 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v9, &v84);
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)this, &v77);
  if ( v14 && (*(_QWORD *)(*v9 + 920) & 0x800000000000LL) == 0 )
  {
    *(_QWORD *)&v73 = L"ETWConsumer_DroppingCoreDataEventWithoutCriticalDataSampling_0";
    *((_QWORD *)&v73 + 1) = 62LL;
    v78 = v73;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v90,
      &v78,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v74.m128i_i64[0] = (__int64)L"EventName";
    v74.m128i_i64[1] = 9LL;
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v9, &v85);
    v79 = v74;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v90,
      (__int64)v91,
      &v79,
      FullyQualifiedName);
    v17 = *v9;
    v75.m128i_i64[0] = (__int64)L"ProviderGroupId";
    v75.m128i_i64[1] = 15LL;
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17);
    v80 = v75;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v90, (__int64)v91, &v80, v18);
    v81 = 0LL;
    v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v64,
            (__int64)&v81);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v90,
      *v19);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v90);
    return;
  }
  v20 = 0;
  IsTriggerApplicableToMetadata = 0;
  IsTriggerApplicable = 0;
  if ( !a9 )
  {
    if ( *(char *)(*v9 + 573) < 0
      || (a6 & 0x10) == 0 && (a6 & 0x80u) == 0 && (a6 & 0x800) == 0
      || (v20 = 1,
          !Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(
             qword_180386358,
             (const struct Microsoft::Diagnostics::ITriggerInst *)*v9)) )
    {
      v20 = 0;
    }
    v21 = *v9;
    *(_BYTE *)(v21 + 573) &= ~0x40u;
    *(_BYTE *)(v21 + 573) |= v20 << 6;
    IsTriggerApplicableToMetadata = Microsoft::Diagnostics::MetadataEngine::IsTriggerApplicableToMetadata(
                                      xmmword_1803863B0,
                                      (const struct Microsoft::Diagnostics::ITriggerInst *)*v9);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180386480 + 1, 0LL, 0LL) )
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
                              *((Microsoft::Diagnostics::RemoteAggregatorManager **)&xmmword_180386480 + 1),
                              (const struct Microsoft::Diagnostics::ETWTriggerInst *)*v9);
  }
  if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies((Microsoft::Diagnostics::IAsimovEvent *)*v9)
    || (a6 & 8) != 0
    || (a6 & 0x400) != 0 && IsAnalyticsEvent
    || (a6 & 4) != 0 && v14 )
  {
    if ( v67 + *((double *)qword_180386358 + 75) > 100.0 )
    {
      v23 = *v9;
      *(_BYTE *)(v23 + 573) |= 0x10u;
      *(_BYTE *)(v23 + 572) &= ~0x40u;
      *(_BYTE *)(v23 + 572) |= v14 << 6;
      v24 = *v9;
      *(_BYTE *)(v24 + 572) &= ~0x80u;
      *(_BYTE *)(v24 + 572) |= IsAnalyticsEvent << 7;
    }
    v22 = 0;
  }
  else
  {
    v22 = 1;
    *(_QWORD *)(*v9 + 280) = 0LL;
  }
  if ( v20 || IsTriggerApplicableToMetadata || (*(_BYTE *)(*v9 + 573) & 0x10) != 0 || (v25 = 0, IsTriggerApplicable) )
    v25 = 1;
  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)(this + 11))
    && Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    LODWORD(v60) = Microsoft::Diagnostics::EnterpriseData::GetProgramFlagsPopulateResult(*(&xmmword_1803863B0 + 1));
    if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies((Microsoft::Diagnostics::IAsimovEvent *)*v9)
      && (int)v60 < 0
      && Microsoft::Diagnostics::EnterpriseData::GetIsProcessorModeAllowed(*(&xmmword_1803863B0 + 1)) )
    {
      v25 = 0;
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
        goto LABEL_40;
      v27 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v9, &v86) + 1);
      v28 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v9, &v87);
      v93 = v96;
      v94 = 2LL;
      v95 = v28;
      v96[0] = 2 * v27;
      v96[1] = 0;
      Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(*v9, &v88);
      v29 = *(_QWORD *)Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(*v9, &v89);
      v97 = v100;
      v98 = 2LL;
      v99 = v29;
      v100[0] = 2 * (_DWORD)v30;
      v100[1] = 0;
      v101 = &v60;
      v102 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E73BB, v30, v31, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( v25 )
  {
    v32 = v61;
    goto LABEL_45;
  }
LABEL_40:
  v32 = v61;
  if ( !v22 )
  {
    Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
      (Microsoft::Diagnostics::ETWConsumer *)this,
      (const struct Microsoft::Diagnostics::ETWTriggerInst *)*v9,
      *((_QWORD *)v61 + 6));
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v33,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_1803863F0 + 1) + 608),
      (_DWORD *)*(&xmmword_1803863F0 + 1) + 172);
  }
  if ( !v70 )
  {
LABEL_70:
    if ( !*((_BYTE *)this + 80)
      && Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(
           v26,
           (const struct Microsoft::Diagnostics::ETWTriggerInst *)*v9) )
    {
      v40 = (__int64 **)qword_180386358;
      v41 = (struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v9 + 16LL))(*v9);
      if ( Microsoft::Diagnostics::ScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(v40, v41) )
        (*((void (__fastcall **)(char *))this[1] + 3))((char *)this + 8);
    }
    return;
  }
LABEL_45:
  if ( v20 )
  {
    v34 = *v9;
    if ( (*(_BYTE *)(*v9 + 573) & 0x10) == 0 )
    {
      *(_QWORD *)(v34 + 280) = 0x4059000000000000LL;
      v59 = 1;
      *(_WORD *)(v34 + 273) = 1;
    }
  }
  if ( a7 && !*((_BYTE *)this + 80) )
  {
    v35 = this[236];
    if ( v35 )
      Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        v35,
        (const struct Microsoft::Diagnostics::ITriggerInst *)*v9);
    if ( v20 || (*(_BYTE *)(*v9 + 573) & 0x10) != 0 )
    {
      v36 = this[235];
      if ( v36 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(v36, (const struct _GUID *)((char *)v32 + 24)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(this[3]);
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)*v9 + 8LL))(*v9, &v58) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(this[3]);
          return;
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
    (Microsoft::Diagnostics::ETWTriggerInst *)*v9,
    v61,
    (const struct UtcJsonEtwReader *)((char *)this + (-(__int64)(a7 != 0) & 0xFFFFFFFFFFFFFE78uLL) + 1488));
  Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
    (Microsoft::Diagnostics::ETWTriggerInst *)*v9,
    v61,
    v65,
    (struct UtcJsonEtwReader *)((char *)this + (-(__int64)(a7 != 0) & 0xFFFFFFFFFFFFFE78uLL) + 1488),
    1);
  if ( !a7 && this[240] )
  {
    v37 = (Microsoft::Diagnostics::HeartBeat *)(this + 238);
    if ( (unsigned __int64)this[241] >= 8 )
      v37 = this[238];
    *(_QWORD *)&v63 = v37;
    *((_QWORD *)&v63 + 1) = this[240];
    v82 = v63;
    Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*v9, &v82);
  }
  v38 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)*v9;
  v39 = *v9 + 320;
  v26 = (Microsoft::Diagnostics::ETWConsumer *)v39;
  if ( *(_QWORD *)(*v9 + 344) >= 8uLL )
    v26 = *(Microsoft::Diagnostics::ETWConsumer **)v39;
  *(_QWORD *)&v63 = v26;
  *((_QWORD *)&v63 + 1) = *(_QWORD *)(v39 + 16);
  if ( *((_QWORD *)&v63 + 1) )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v26, v38) )
      return;
    if ( !*((_BYTE *)this + 80) )
    {
      v83 = v63;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(
        (__int64)xmmword_180386340,
        (const void **)&v83,
        1);
    }
  }
  if ( !v25 )
    goto LABEL_70;
  v42 = *v9;
  v43 = *(_QWORD *)(*v9 + 552);
  if ( !v43 || (v44 = HIWORD(v43), (_WORD)v44 == 0xFFFF) )
  {
    if ( (*(_BYTE *)(v42 + 572) & 0x20) != 0 )
    {
      v47 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v47 + 8) == 0xFFFF )
        goto LABEL_83;
      v46 = *(__int16 *)(v47 + 8);
    }
    else
    {
      v46 = (__int16)MEMORY[0x7FFE02C4];
    }
    *(_QWORD *)(v42 + 552) = v46 << 48;
    goto LABEL_83;
  }
  v45 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_WORD *)(v45 + 8) == 0xFFFF )
    *(_WORD *)(v45 + 8) = v44;
LABEL_83:
  v48 = (Microsoft::Diagnostics::IAsimovEvent *)*v9;
  if ( v20 || (*((_BYTE *)v48 + 573) & 0x10) != 0 )
  {
    GetTickCount64();
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v48, a7);
    v48 = (Microsoft::Diagnostics::IAsimovEvent *)*v9;
  }
  v49 = (__int64 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v48 + 56LL))(v48);
  if ( *(_OWORD *)v49 == s_DevHealthMonGroupId )
    Microsoft::Diagnostics::ETWConsumer::HandleDevHealthMonEventPrivacyTagging(*v49, v9);
  if ( !a7 )
  {
    v55 = *v62;
LABEL_99:
    Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(
      (__int64)this,
      v9,
      v20,
      IsTriggerApplicableToMetadata,
      IsTriggerApplicable,
      v55);
    goto LABEL_100;
  }
  if ( !*((_BYTE *)this + 856) )
  {
    v53 = 0LL;
    if ( (this[105] - this[104]) >> 4 )
    {
      v54 = 0LL;
      do
      {
        Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(
          (__int64)this,
          (__int64 *)((char *)this[104] + v54),
          v20,
          IsTriggerApplicableToMetadata,
          IsTriggerApplicable,
          *v62);
        ++v53;
        v54 += 16LL;
      }
      while ( v53 < (this[105] - this[104]) >> 4 );
      v11 = 0;
      v9 = v66;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerInst>>::clear(this + 104);
    v55 = *v62;
    goto LABEL_99;
  }
  v50 = this + 104;
  v51 = this[105];
  if ( this[106] == v51 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v50,
      v51,
      v9);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerInst>>>::construct<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerInst>,std::shared_ptr<Microsoft::Diagnostics::ETWTriggerInst> const &>(
      (__int64)v50,
      v51,
      v9);
    *(_QWORD *)(v52 + 8) += 16LL;
  }
LABEL_100:
  if ( !*((_BYTE *)this + 856) && *((_BYTE *)this + 857) )
  {
    if ( !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(qword_180386368 + 264))
      || !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(qword_180386368 + 104)) )
    {
      v11 = 1;
    }
    *((_BYTE *)this + 857) = v11;
  }
}
