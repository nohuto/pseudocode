/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000B890 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180021950 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18003C6BC (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180042D10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180054780 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180071680 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800762F0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B1DD4 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800B5DE4 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800EDF60 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800F3F10 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800FF5EC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800FF5EC.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1800FFE60 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180104430 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180106110 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180107790 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18010A7A0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180111354 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180136650 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x18013C44C (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013EA74 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801510BC (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180152B94 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18019AC5C (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x18022FC28 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180230588 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180233774 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
        Microsoft::Diagnostics::ETWConsumer *this,
        ULONGLONG a2,
        __int64 *a3,
        struct Performance::TdhTools::CEventInformation *a4,
        _BYTE *a5,
        char a6)
{
  ULONGLONG v7; // r15
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v11; // r13
  _QWORD *v12; // rax
  __int64 v13; // rcx
  char IsAnalyticsEvent; // bl
  __int64 v15; // r8
  char v16; // dl
  char v17; // r12
  bool v18; // r14
  const struct Microsoft::Diagnostics::ITriggerInst *v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  _QWORD *v22; // r14
  gsl::details *v23; // rcx
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 *i; // rbx
  __int64 v28; // rax
  __int64 *v29; // rax
  const struct _GUID *v30; // rax
  int v31; // eax
  char v32; // r13
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 *v38; // rcx
  __int64 v39; // r8
  _QWORD *v40; // rax
  __int64 v41; // rbx
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // eax
  Microsoft::Diagnostics::EventRateMonitor *v49; // rcx
  int v50; // eax
  Microsoft::Diagnostics::ThrottleMonitor *v51; // rcx
  _BYTE *v52; // rbx
  __int64 v53; // r8
  __int128 v54; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v55; // rdx
  struct Performance::TdhTools::CEventInformation *v56; // rax
  struct Performance::TdhTools::CEventInformation *v57; // rcx
  __int64 v58; // r15
  Microsoft::Diagnostics::ScenarioManager *v59; // rbx
  struct _Mtx_internal_imp_t *v60; // r14
  int v61; // eax
  __int64 v62; // rax
  __int64 *v63; // rax
  __int64 v64; // rbx
  __int64 v65; // r15
  int v66; // eax
  Microsoft::Diagnostics::ScenarioManager *v67; // r14
  _OWORD *v68; // rdi
  int v69; // eax
  __int64 v70; // r8
  int v71; // eax
  __int64 v72; // r8
  unsigned __int64 v73; // rdx
  unsigned __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // rax
  Microsoft::Diagnostics::IAsimovEvent *v78; // rbx
  ULONGLONG TickCount64; // rax
  struct Performance::TdhTools::CEventInformation *v80; // rbx
  __int64 Unchecked; // rax
  __int64 v82; // r9
  struct Performance::TdhTools::CEventInformation *v83; // r8
  unsigned int *v84; // rcx
  const char *v85; // r9
  __int64 v86; // rcx
  bool v87; // al
  __int16 v88; // [rsp+40h] [rbp-C0h] BYREF
  char IsTriggerApplicable; // [rsp+42h] [rbp-BEh]
  char v90; // [rsp+43h] [rbp-BDh]
  __int16 v91; // [rsp+44h] [rbp-BCh]
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v93; // [rsp+50h] [rbp-B0h]
  int v94; // [rsp+54h] [rbp-ACh] BYREF
  int v95; // [rsp+58h] [rbp-A8h] BYREF
  struct Performance::TdhTools::CEventInformation *v96[2]; // [rsp+60h] [rbp-A0h]
  __m128i v97; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v98; // [rsp+80h] [rbp-80h]
  __int64 Src; // [rsp+88h] [rbp-78h] BYREF
  double v100; // [rsp+90h] [rbp-70h] BYREF
  char v101; // [rsp+99h] [rbp-67h]
  char v102; // [rsp+9Bh] [rbp-65h]
  char v103; // [rsp+9Ch] [rbp-64h]
  __int64 v104; // [rsp+A0h] [rbp-60h]
  char v105; // [rsp+A8h] [rbp-58h]
  char *v106[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v107; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v108; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v109; // [rsp+D8h] [rbp-28h]
  _QWORD *v110; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v111; // [rsp+E8h] [rbp-18h]
  __int128 v112; // [rsp+F0h] [rbp-10h]
  char *v113; // [rsp+100h] [rbp+0h]
  char v114; // [rsp+108h] [rbp+8h]
  char *v115; // [rsp+110h] [rbp+10h]
  char v116; // [rsp+118h] [rbp+18h]
  __m128i v117; // [rsp+120h] [rbp+20h] BYREF
  __m128i v118; // [rsp+130h] [rbp+30h] BYREF
  __m128i v119; // [rsp+140h] [rbp+40h] BYREF
  __m128i v120; // [rsp+150h] [rbp+50h] BYREF
  __m128i v121; // [rsp+160h] [rbp+60h] BYREF
  __m128i v122; // [rsp+170h] [rbp+70h] BYREF
  __m128i v123; // [rsp+180h] [rbp+80h] BYREF
  __int64 v124[4]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v125; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v126; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v127[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v128; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v129; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v130; // [rsp+1F8h] [rbp+F8h] BYREF
  __int128 v131; // [rsp+208h] [rbp+108h] BYREF
  double v132[4]; // [rsp+218h] [rbp+118h] BYREF
  char *v133[4]; // [rsp+238h] [rbp+138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v96[0] = a4;
  v7 = a2;
  UnbiasedTime = a2;
  v98 = a5;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
    (RTL_SRWLOCK *)xmmword_1803859D0,
    (__int64)&v100,
    *a3,
    2u,
    0);
  v9 = *a3;
  *(double *)(v9 + 280) = v100;
  LOBYTE(v88) = 1;
  HIBYTE(v88) = v101;
  *(_WORD *)(v9 + 270) = v88;
  v10 = *a3;
  LOBYTE(v88) = 1;
  HIBYTE(v88) = v102;
  *(_WORD *)(v10 + 268) = v88;
  *(_QWORD *)(*a3 + 984) = v104;
  v11 = (*(_BYTE *)(*a3 + 976) & 2) != 0 && !v105;
  v12 = (_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 48LL))(*a3) + 16);
  v13 = v12[2];
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v107.m128i_i64[0] = (__int64)v12;
  v107.m128i_i64[1] = v13;
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)this, &v107);
  LOBYTE(v88) = IsAnalyticsEvent;
  v15 = *a3;
  v16 = 0;
  if ( *(_WORD *)v7 == 2 )
    v16 = 4;
  *(_BYTE *)(v15 + 574) = *(_BYTE *)(v15 + 574) & 0xFB | v16;
  if ( v11 && (*(_QWORD *)(*a3 + 920) & 0x800000000000LL) == 0 )
  {
    Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
      (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 3480),
      (const struct Microsoft::Diagnostics::ETWTriggerInst *)*a3);
    return;
  }
  v17 = 0;
  v18 = 0;
  v90 = 0;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    v19 = (const struct Microsoft::Diagnostics::ITriggerInst *)*a3;
    if ( *(char *)(*a3 + 573) >= 0 )
    {
      v20 = *(_DWORD *)(v7 + 32);
      if ( ((v20 & 0x10) != 0 || (v20 & 0x80u) != 0 || (v20 & 0x800) != 0)
        && Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(xmmword_1803859D0, v19, v15) )
      {
        v17 = 1;
      }
    }
    LOBYTE(v91) = v17;
    v21 = *a3;
    *(_BYTE *)(v21 + 573) &= ~0x40u;
    *(_BYTE *)(v21 + 573) |= v17 << 6;
    v22 = *(&xmmword_180385A20 + 1);
    v23 = (gsl::details *)*a3;
    if ( !*(_BYTE *)(*a3 + 273) )
      goto LABEL_150;
    if ( *((_BYTE *)v23 + 274) < 2u )
    {
      v24 = (*(__int64 (__fastcall **)(gsl::details *))(*(_QWORD *)v23 + 48LL))(v23);
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 96LL))(v24);
      v26 = 2 * (v25 & v22[21]);
      for ( i = *(__int64 **)(v22[18] + 16 * (v25 & v22[21])); ; i = (__int64 *)*i )
      {
        v28 = v22[18];
        if ( *(_QWORD *)(v28 + 8 * v26) == v22[16] )
          v29 = (__int64 *)v22[16];
        else
          v29 = **(__int64 ***)(v28 + 8 * v26 + 8);
        if ( i == v29 )
        {
          i = (__int64 *)v22[16];
          goto LABEL_32;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)i[2] + 72LL))(i[2], v24) )
          break;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 72LL))(v24, i[2]) )
        i = (__int64 *)v22[16];
LABEL_32:
      v18 = i != (__int64 *)v22[16];
      v7 = UnbiasedTime;
      IsAnalyticsEvent = v88;
      v17 = v91;
    }
    else
    {
      v18 = 0;
    }
    v90 = v18;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385B00, 0LL, 0LL) )
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
                              xmmword_180385B00,
                              (const struct Microsoft::Diagnostics::ETWTriggerInst *)*a3);
  }
  v30 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 56LL))(*a3);
  if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v30)
    || (v31 = *(_DWORD *)(v7 + 32), (v31 & 8) != 0)
    || (v31 & 0x400) != 0 && IsAnalyticsEvent
    || (v31 & 4) != 0 && v11 )
  {
    if ( v100 + *((double *)xmmword_1803859D0 + 75) > 100.0 )
    {
      v33 = *a3;
      *(_BYTE *)(v33 + 573) |= 0x10u;
      *(_BYTE *)(v33 + 572) &= ~0x40u;
      *(_BYTE *)(v33 + 572) |= v11 << 6;
      v34 = *a3;
      *(_BYTE *)(v34 + 572) &= ~0x80u;
      *(_BYTE *)(v34 + 572) |= IsAnalyticsEvent << 7;
    }
    v32 = 0;
  }
  else
  {
    v32 = 1;
    *(_QWORD *)(*a3 + 280) = 0LL;
  }
  if ( v17 || v18 || (*(_BYTE *)(*a3 + 573) & 0x10) != 0 || IsTriggerApplicable )
    v18 = 1;
  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((unsigned __int16 *)this + 44)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A30, 0LL, 0LL)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl)
    && (v35 = *((_DWORD *)xmmword_180385A30 + 215),
        Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies((Microsoft::Diagnostics::IAsimovEvent *)*a3))
    && v35 < 0
    && *((_BYTE *)xmmword_180385A30 + 856) )
  {
    v18 = 0;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18037D248 & 0x2000000) != 0
      && (qword_18037D250 & 0x2000000) == qword_18037D250 )
    {
      v94 = v35;
      v36 = *a3;
      v37 = *(_QWORD *)(*a3 + 536);
      v38 = (__int64 *)&unk_180383B78;
      if ( v37 )
        v38 = (__int64 *)(v37 + 32);
      v39 = *v38;
      if ( v37 )
        v40 = (_QWORD *)(v37 + 16);
      else
        v40 = &unk_180383B68;
      if ( v40[3] >= 8uLL )
        v40 = (_QWORD *)*v40;
      v108 = v40;
      v109 = 2 * v39;
      v41 = *(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 48LL))(v36) + 32);
      v42 = (_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 48LL))(*a3) + 16);
      if ( v42[3] >= 8uLL )
        v42 = (_QWORD *)*v42;
      v110 = v42;
      v111 = 2 * v41;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
        v43,
        byte_180331407,
        v44,
        v45,
        (__int64 *)&v110,
        (__int64 *)&v108,
        (__int64)&v94);
    }
  }
  else if ( v18 )
  {
    goto LABEL_73;
  }
  if ( !v32 )
  {
    Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
      (Microsoft::Diagnostics::HeartBeat **)this,
      *a3,
      *(_QWORD *)(*(_QWORD *)(v7 + 24) + 48LL));
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v46,
      (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180385A70 + 608),
      (_DWORD *)xmmword_180385A70 + 172);
  }
  if ( !v103 )
  {
LABEL_103:
    if ( !*((_BYTE *)this + 80) )
    {
      v58 = *a3;
      Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        (RTL_SRWLOCK *)xmmword_1803859D0,
        (__int64)v132,
        *a3,
        1u,
        1);
      v59 = xmmword_1803859D0;
      if ( v132[0] + *((double *)xmmword_1803859D0 + 75) <= 100.0 )
      {
        v60 = (Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_1803859D0 + 136);
        v113 = (char *)xmmword_1803859D0 + 136;
        v114 = 0;
        v61 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_1803859D0 + 136));
        if ( v61 )
        {
          std::_Throw_C_error(v61);
          __debugbreak();
        }
        v114 = 1;
        v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 48LL))(v58);
        (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v62 + 80LL))(v62, v133);
        v63 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
                (__int64)v59 + 216,
                &v129,
                (char *)v133);
        v64 = *((_QWORD *)v59 + 27);
        v65 = *v63;
        std::wstring::_Tidy_deallocate(v133);
        v66 = _Mtx_unlock(v60);
        if ( v66 )
          std::_Throw_C_error(v66);
        if ( v65 == v64 )
        {
          v67 = xmmword_1803859D0;
          v68 = (_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 16LL))(*a3);
          v115 = (char *)v67 + 416;
          v116 = 0;
          v69 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)v67 + 416));
          if ( v69 )
          {
            std::_Throw_C_error(v69);
            __debugbreak();
          }
          v116 = 1;
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
            (__int64 **)v67 + 62,
            (__int64)v127,
            v70,
            v68);
          v71 = _Mtx_unlock((Microsoft::Diagnostics::ScenarioManager *)((char *)v67 + 416));
          if ( v71 )
            std::_Throw_C_error(v71);
          if ( v127[8] )
            (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
        }
      }
    }
    return;
  }
LABEL_73:
  if ( v17 )
  {
    v47 = *a3;
    if ( (*(_BYTE *)(*a3 + 573) & 0x10) == 0 )
    {
      *(_QWORD *)(v47 + 280) = 0x4059000000000000LL;
      v91 = 1;
      *(_WORD *)(v47 + 273) = 1;
    }
  }
  if ( *(_WORD *)v7 != 1 && !*((_BYTE *)this + 80) )
  {
    if ( *((_BYTE *)this + 841) )
    {
      v124[2] = (__int64)this + 1888;
      v48 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1888));
      if ( v48 )
        std::_Throw_C_error(v48);
      v49 = (Microsoft::Diagnostics::EventRateMonitor *)*((_QWORD *)this + 246);
      if ( v49 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
          v49,
          (const struct Microsoft::Diagnostics::ITriggerInst *)*a3);
      v50 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1888));
      if ( v50 )
        std::_Throw_C_error(v50);
    }
    if ( v17 || (*(_BYTE *)(*a3 + 573) & 0x10) != 0 )
    {
      v51 = (Microsoft::Diagnostics::ThrottleMonitor *)*((_QWORD *)this + 235);
      if ( v51 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v51,
               (const struct _GUID *)(*(_QWORD *)(v7 + 24) + 24LL)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                + 3));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)*a3 + 8LL))(*a3, &v88) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                          + 3));
          return;
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
    (Microsoft::Diagnostics::ETWTriggerInst *)*a3,
    *(const struct _EVENT_RECORD **)(v7 + 24),
    *(const struct UtcJsonEtwReader **)(v7 + 8));
  v52 = v98;
  *v98 = 1;
  Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
    (Microsoft::Diagnostics::ETWTriggerInst *)*a3,
    *(const struct _EVENT_RECORD **)(v7 + 24),
    v96[0],
    *(struct UtcJsonEtwReader **)(v7 + 8),
    *(_DWORD *)(v7 + 36),
    1);
  *v52 = 0;
  if ( *(_WORD *)v7 == 1 )
  {
    *((_QWORD *)&v54 + 1) = *((_QWORD *)this + 250);
    if ( *((_QWORD *)&v54 + 1) )
    {
      *(_QWORD *)&v54 = (char *)this + 1984;
      if ( *((_QWORD *)this + 251) >= 8uLL )
        *(_QWORD *)&v54 = *(_QWORD *)v54;
      v112 = v54;
      v125 = v54;
      Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v125);
    }
  }
  v55 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)*a3;
  v56 = (struct Performance::TdhTools::CEventInformation *)(*a3 + 320);
  v57 = *(struct Performance::TdhTools::CEventInformation **)(*a3 + 336);
  if ( *(_QWORD *)(*a3 + 344) >= 8uLL )
    v56 = *(struct Performance::TdhTools::CEventInformation **)v56;
  v96[0] = v56;
  v96[1] = v57;
  if ( v57 )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v57, v55, v53) )
      return;
    if ( !*((_BYTE *)this + 80) )
    {
      v126 = *(__m128i *)v96;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)qword_1803859B8, &v126, 1);
    }
  }
  if ( !v18 )
    goto LABEL_103;
  v72 = *a3;
  v73 = *(_QWORD *)(*a3 + 552);
  if ( !v73 || (v74 = HIWORD(v73), v93 = v74, (_WORD)v74 == 0xFFFF) )
  {
    if ( (*(_BYTE *)(v72 + 572) & 0x20) != 0 )
    {
      v77 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v77 + 8) == 0xFFFF )
        goto LABEL_125;
      v76 = *(__int16 *)(v77 + 8);
    }
    else
    {
      v76 = (__int16)MEMORY[0x7FFE02C4];
    }
    *(_QWORD *)(v72 + 552) = v76 << 48;
    goto LABEL_125;
  }
  v75 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_WORD *)(v75 + 8) == 0xFFFF )
    *(_WORD *)(v75 + 8) = v74;
LABEL_125:
  v78 = (Microsoft::Diagnostics::IAsimovEvent *)*a3;
  if ( v17 || (*((_BYTE *)v78 + 573) & 0x10) != 0 )
  {
    TickCount64 = GetTickCount64();
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v78, *(_WORD *)v7 != 1, TickCount64);
    v78 = (Microsoft::Diagnostics::IAsimovEvent *)*a3;
  }
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v78 + 56LL))(v78) == s_DevHealthMonGroupId )
  {
    v80 = (struct Performance::TdhTools::CEventInformation *)(*a3 + 8);
    v117.m128i_i64[0] = (__int64)L"a";
    v117.m128i_i64[1] = 1LL;
    v96[0] = v80;
    LODWORD(v96[1]) = 0;
    v128 = *(_OWORD *)v96;
    JsonBuilder::find<>((__int64)v80, &v119, (__int64)&v128, &v117);
    if ( v119.m128i_i32[2] )
    {
      v118.m128i_i64[0] = (__int64)L"ext";
      v118.m128i_i64[1] = 3LL;
      JsonBuilder::find<>((__int64)v80, &v121, (__int64)&v119, &v118);
      if ( v121.m128i_i32[2] )
      {
        v120.m128i_i64[0] = (__int64)L"metadata";
        v120.m128i_i64[1] = 8LL;
        JsonBuilder::find<>((__int64)v80, &v97, (__int64)&v121, &v120);
        if ( v97.m128i_i32[2] )
        {
          v122.m128i_i64[0] = (__int64)L"privTags";
          v122.m128i_i64[1] = 8LL;
          JsonBuilder::find<>((__int64)v80, &v123, (__int64)&v97, &v122);
          if ( v123.m128i_i32[2] )
          {
            Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(*(_QWORD *)v123.m128i_i64[0] + 4LL * v123.m128i_u32[2]);
            if ( v83 != v80 )
              __int2c();
            *(_BYTE *)(*(_QWORD *)v80 + 4 * v82 + 7) = -3;
            v84 = (unsigned int *)(*(_QWORD *)v80 + 4 * v82);
            do
              v84 = (unsigned int *)(*(_QWORD *)v80 + 4LL * *v84);
            while ( *((_BYTE *)v84 + 7) == 0xFD );
            Src = Unchecked | 0x1000000;
            v124[0] = (__int64)L"privTags";
            v124[1] = 8LL;
            JsonBuilder::AddValue((char **)v80, &v130, 0, (__int64)&v97, (char **)v124, 0xF6u, 8u, (char *)&Src);
          }
          else
          {
            v95 = 0x1000000;
            v106[0] = (char *)L"privTags";
            v106[1] = (char *)8;
            JsonBuilder::AddValue((char **)v80, &v131, 0, (__int64)&v97, v106, 0xF6u, 4u, (char *)&v95);
          }
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
    (Microsoft::Diagnostics::HeartBeat **)this,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a3,
    v17,
    v90,
    IsTriggerApplicable,
    *(_QWORD *)(v7 + 16));
  if ( !*(_WORD *)v7 )
  {
    if ( *((_BYTE *)this + 840) )
    {
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      v86 = *((_QWORD *)this + 106);
      if ( UnbiasedTime / 0x2710 - v86 > 0x7530 )
      {
        if ( v86 )
        {
          *((_BYTE *)this + 841) = 1;
          *(_BYTE *)(xmmword_1803859E0 + 256) = 1;
          v87 = !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_1803859E0 + 264))
             || !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_1803859E0 + 104));
          *((_BYTE *)this + 840) = v87;
          return;
        }
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x471,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v85);
LABEL_150:
        gsl::details::terminate(v23, (__int64)v19, v15);
        JUMPOUT(0x180228418LL);
      }
    }
  }
}
