/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18004E8F0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000BDAC (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180040774 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180052350 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18007FB10 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180098CB4 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800A3EB0 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800E70F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800FC9D0 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18010D5FC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_18010D5FC.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18010E680 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18010FC30 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180110230 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801142F0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180115A00 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180116C64 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180117470 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180120DB4 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180124928 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18013C800 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x180142F4C (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144E88 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180159690 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015B324 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x18022EEF8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022F2BC (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x1802324A4 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        ULONGLONG a2,
        const struct Microsoft::Diagnostics::ETWTriggerInst **a3,
        struct Performance::TdhTools::CEventInformation *a4,
        _BYTE *a5,
        char a6)
{
  ULONGLONG v7; // r15
  const struct Microsoft::Diagnostics::ETWTriggerInst *v9; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v10; // rcx
  char v11; // r12
  _QWORD *v12; // rax
  __int64 v13; // rcx
  char IsAnalyticsEvent; // bl
  char v15; // dl
  unsigned __int8 v16; // r13
  bool v17; // r14
  int v18; // eax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v19; // rcx
  _QWORD *v20; // r14
  gsl::details *v21; // rcx
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // r15
  __int64 *i; // rbx
  __int64 v26; // rax
  __int64 *v27; // rcx
  __int64 *v28; // rax
  const struct _GUID *v29; // rax
  int v30; // eax
  char v31; // r12
  const struct Microsoft::Diagnostics::ETWTriggerInst *v32; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v33; // rax
  __int64 v34; // r9
  int v35; // ebx
  const struct _GUID *v36; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v37; // rdx
  __int64 v38; // rax
  __int64 *v39; // rcx
  __int64 v40; // r8
  _QWORD *v41; // rax
  __int64 v42; // rbx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v48; // rcx
  int v49; // eax
  Microsoft::Diagnostics::EventRateMonitor *v50; // rcx
  int v51; // eax
  Microsoft::Diagnostics::ThrottleMonitor *v52; // rcx
  _BYTE *v53; // rbx
  __int128 v54; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v55; // rdx
  struct Performance::TdhTools::CEventInformation *v56; // rax
  struct Performance::TdhTools::CEventInformation *v57; // rcx
  __int64 v58; // r8
  const struct Microsoft::Diagnostics::ETWTriggerInst *v59; // r15
  Microsoft::Diagnostics::ScenarioManager *v60; // rbx
  struct _Mtx_internal_imp_t *v61; // r14
  int v62; // eax
  __int64 v63; // rax
  __int64 *v64; // rax
  __int64 v65; // rbx
  __int64 v66; // r15
  const struct std::nothrow_t *v67; // rdx
  void *v68; // rcx
  int v69; // eax
  Microsoft::Diagnostics::ScenarioManager *v70; // r14
  __int64 v71; // rdi
  int v72; // eax
  __int64 v73; // r8
  int v74; // eax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v75; // r8
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rdx
  __int64 v78; // r9
  __int64 v79; // rax
  __int64 v80; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v81; // rbx
  ULONGLONG TickCount64; // rax
  char **v83; // rbx
  unsigned int v84; // eax
  unsigned int v85; // eax
  int v86; // r9d
  __int64 v87; // rdx
  unsigned __int64 v88; // rax
  __int64 v89; // rcx
  char *v90; // rax
  const char *v91; // r9
  Microsoft::Diagnostics::HeartBeat *v92; // rcx
  bool v93; // al
  int v94; // [rsp+20h] [rbp-E0h]
  __int16 v95; // [rsp+40h] [rbp-C0h] BYREF
  char IsTriggerApplicable; // [rsp+42h] [rbp-BEh]
  bool v97; // [rsp+43h] [rbp-BDh]
  __int16 v98; // [rsp+44h] [rbp-BCh]
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v100; // [rsp+50h] [rbp-B0h]
  int v101; // [rsp+54h] [rbp-ACh] BYREF
  int v102; // [rsp+58h] [rbp-A8h] BYREF
  int v103[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct Performance::TdhTools::CEventInformation *v104[2]; // [rsp+70h] [rbp-90h]
  int v105; // [rsp+80h] [rbp-80h]
  _BYTE *v106; // [rsp+88h] [rbp-78h]
  __int64 Src; // [rsp+90h] [rbp-70h] BYREF
  double v108; // [rsp+98h] [rbp-68h] BYREF
  char v109; // [rsp+A1h] [rbp-5Fh]
  char v110; // [rsp+A3h] [rbp-5Dh]
  char v111; // [rsp+A4h] [rbp-5Ch]
  __int64 v112; // [rsp+A8h] [rbp-58h]
  char v113; // [rsp+B0h] [rbp-50h]
  char *v114[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v115[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v116; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v117; // [rsp+E8h] [rbp-18h]
  _QWORD *v118; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v119; // [rsp+F8h] [rbp-8h]
  __int128 v120; // [rsp+100h] [rbp+0h]
  char *v121; // [rsp+110h] [rbp+10h]
  char v122; // [rsp+118h] [rbp+18h]
  char *v123; // [rsp+120h] [rbp+20h]
  char v124; // [rsp+128h] [rbp+28h]
  _QWORD v125[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v126[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v127[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v128[2]; // [rsp+160h] [rbp+60h] BYREF
  char **v129; // [rsp+170h] [rbp+70h] BYREF
  int v130; // [rsp+178h] [rbp+78h]
  __int64 v131[4]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v132; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v133; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v134[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v135[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v136; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v137; // [rsp+1E8h] [rbp+E8h] BYREF
  double v138[4]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v139[2]; // [rsp+218h] [rbp+118h] BYREF
  __m128i si128; // [rsp+228h] [rbp+128h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v104[0] = a4;
  v7 = a2;
  UnbiasedTime = a2;
  v106 = a5;
  LOBYTE(a4) = 2;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180382980, &v108, *a3, a4, 0);
  v9 = *a3;
  *((double *)v9 + 35) = v108;
  LOBYTE(v95) = 1;
  HIBYTE(v95) = v109;
  *((_WORD *)v9 + 135) = v95;
  v10 = *a3;
  LOBYTE(v95) = 1;
  HIBYTE(v95) = v110;
  *((_WORD *)v10 + 134) = v95;
  *((_QWORD *)*a3 + 123) = v112;
  v11 = (*((_BYTE *)*a3 + 976) & 2) != 0 && !v113;
  v12 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 48LL))(*a3)
                 + 16);
  v13 = v12[2];
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v115[0] = v12;
  v115[1] = v13;
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(this, v115);
  LOBYTE(v95) = IsAnalyticsEvent;
  v15 = 0;
  if ( *(_WORD *)v7 == 2 )
    v15 = 4;
  *((_BYTE *)*a3 + 574) = *((_BYTE *)*a3 + 574) & 0xFB | v15;
  if ( v11 && (*((_QWORD *)*a3 + 115) & 0x800000000000LL) == 0 )
  {
    Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
      (Microsoft::Diagnostics::CoreBlockedBySamplingCache *)(this + 435),
      *a3);
    return;
  }
  v16 = 0;
  v17 = 0;
  v97 = 0;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    if ( *((char *)*a3 + 573) >= 0 )
    {
      v18 = *(_DWORD *)(v7 + 32);
      if ( ((v18 & 0x10) != 0 || (v18 & 0x80u) != 0 || (v18 & 0x800) != 0)
        && Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(xmmword_180382980, *a3) )
      {
        v16 = 1;
      }
    }
    LOBYTE(v98) = v16;
    v19 = *a3;
    *((_BYTE *)v19 + 573) &= ~0x40u;
    *((_BYTE *)v19 + 573) |= v16 << 6;
    v20 = *(&xmmword_1803829D0 + 1);
    v21 = *a3;
    if ( !*((_BYTE *)*a3 + 273) )
      goto LABEL_165;
    if ( *((_BYTE *)v21 + 274) < 2u )
    {
      v22 = (*(__int64 (__fastcall **)(gsl::details *))(*(_QWORD *)v21 + 48LL))(v21);
      v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 96LL))(v22);
      v24 = 2 * (v23 & v20[21]);
      for ( i = *(__int64 **)(v20[18] + 16 * (v23 & v20[21])); ; i = (__int64 *)*i )
      {
        v26 = v20[18];
        v27 = (__int64 *)v20[16];
        if ( *(__int64 **)(v26 + 8 * v24) == v27 )
          v28 = (__int64 *)v20[16];
        else
          v28 = **(__int64 ***)(v26 + 8 * v24 + 8);
        if ( i == v28 )
        {
          i = (__int64 *)v20[16];
          goto LABEL_34;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)i[2] + 72LL))(i[2], v22) )
          break;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 72LL))(v22, i[2]) )
        i = (__int64 *)v20[16];
      v27 = (__int64 *)v20[16];
LABEL_34:
      v17 = i != v27;
      v7 = UnbiasedTime;
      IsAnalyticsEvent = v95;
      v16 = v98;
    }
    else
    {
      v17 = 0;
    }
    v97 = v17;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382AB0, 0LL, 0LL) )
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(xmmword_180382AB0, *a3);
  }
  v29 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 56LL))(*a3);
  if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v29)
    || (v30 = *(_DWORD *)(v7 + 32), (v30 & 8) != 0)
    || (v30 & 0x400) != 0 && IsAnalyticsEvent
    || (v30 & 4) != 0 && v11 )
  {
    if ( v108 + *((double *)xmmword_180382980 + 75) > 100.0 )
    {
      v32 = *a3;
      *((_BYTE *)v32 + 573) |= 0x10u;
      *((_BYTE *)v32 + 572) &= ~0x40u;
      *((_BYTE *)v32 + 572) |= v11 << 6;
      v33 = *a3;
      *((_BYTE *)v33 + 572) &= ~0x80u;
      *((_BYTE *)v33 + 572) |= IsAnalyticsEvent << 7;
    }
    v31 = 0;
  }
  else
  {
    v31 = 1;
    *((_QWORD *)*a3 + 35) = 0LL;
  }
  if ( v16 || v17 || (*((_BYTE *)*a3 + 573) & 0x10) != 0 || IsTriggerApplicable )
    v17 = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get(this + 11)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829E0, 0LL, 0LL)
    && (v35 = *((_DWORD *)xmmword_1803829E0 + 179),
        v36 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 56LL))(*a3),
        Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v36))
    && v35 < 0
    && *((_BYTE *)xmmword_1803829E0 + 712) )
  {
    v17 = 0;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18037A250 & 0x2000000) != 0
      && (qword_18037A258 & 0x2000000) == qword_18037A258 )
    {
      v101 = v35;
      v37 = *a3;
      v38 = *((_QWORD *)*a3 + 67);
      v39 = (__int64 *)&unk_180380B38;
      if ( v38 )
        v39 = (__int64 *)(v38 + 32);
      v40 = *v39;
      if ( v38 )
        v41 = (_QWORD *)(v38 + 16);
      else
        v41 = &unk_180380B28;
      if ( v41[3] >= 8uLL )
        v41 = (_QWORD *)*v41;
      v116 = v41;
      v117 = 2 * v40;
      v42 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v37 + 48LL))(v37)
                      + 32);
      v43 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 48LL))(*a3)
                     + 16);
      if ( v43[3] >= 8uLL )
        v43 = (_QWORD *)*v43;
      v118 = v43;
      v119 = 2 * v42;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
        v44,
        byte_18032EA05,
        v45,
        v46,
        (__int64 *)&v118,
        (__int64 *)&v116,
        (__int64)&v101);
    }
  }
  else if ( v17 )
  {
    goto LABEL_74;
  }
  if ( !v31 )
  {
    Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
      this,
      (unsigned __int64)*a3,
      *(_QWORD *)(*(_QWORD *)(v7 + 24) + 48LL));
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v47,
      (char *)xmmword_180382A20 + 608,
      (char *)xmmword_180382A20 + 688);
  }
  if ( !v111 )
  {
LABEL_104:
    if ( !*((_BYTE *)this + 80) )
    {
      v59 = *a3;
      LOBYTE(v94) = 1;
      LOBYTE(v34) = 1;
      Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180382980, v138, *a3, v34, v94);
      v60 = xmmword_180382980;
      if ( v138[0] + *((double *)xmmword_180382980 + 75) <= 100.0 )
      {
        v61 = (Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_180382980 + 136);
        v121 = (char *)xmmword_180382980 + 136;
        v122 = 0;
        v62 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_180382980 + 136));
        if ( v62 )
        {
          std::_Throw_C_error(v62);
          __debugbreak();
        }
        v122 = 1;
        v63 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v59 + 48LL))(v59);
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v63 + 80LL))(v63, v139);
        v64 = (__int64 *)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
                           (char *)v60 + 216,
                           v135,
                           v139);
        v65 = *((_QWORD *)v60 + 27);
        v66 = *v64;
        if ( si128.m128i_i64[1] >= 8uLL )
        {
          v67 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
          v68 = (void *)v139[0];
          if ( (unsigned __int64)v67 >= 0x1000 )
          {
            v67 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41);
            v68 = *(void **)(v139[0] - 8LL);
            if ( (unsigned __int64)(v139[0] - (_QWORD)v68 - 8LL) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v68, v67);
              __debugbreak();
            }
          }
          operator delete(v68, v67);
        }
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v139[0]) = 0;
        v69 = _Mtx_unlock(v61);
        if ( v69 )
          std::_Throw_C_error(v69);
        if ( v66 == v65 )
        {
          v70 = xmmword_180382980;
          v71 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 16LL))(*a3);
          v123 = (char *)v70 + 416;
          v124 = 0;
          v72 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)v70 + 416));
          if ( v72 )
          {
            std::_Throw_C_error(v72);
            __debugbreak();
          }
          v124 = 1;
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
            (char *)v70 + 496,
            v134,
            v73,
            v71);
          v74 = _Mtx_unlock((Microsoft::Diagnostics::ScenarioManager *)((char *)v70 + 416));
          if ( v74 )
            std::_Throw_C_error(v74);
          if ( v134[8] )
            (*((void (__fastcall **)(char *))this[1] + 3))((char *)this + 8);
        }
      }
    }
    return;
  }
LABEL_74:
  if ( v16 )
  {
    v48 = *a3;
    if ( (*((_BYTE *)*a3 + 573) & 0x10) == 0 )
    {
      *((_QWORD *)v48 + 35) = 0x4059000000000000LL;
      v98 = 1;
      *(_WORD *)((char *)v48 + 273) = 1;
    }
  }
  if ( *(_WORD *)v7 != 1 && !*((_BYTE *)this + 80) )
  {
    if ( *((_BYTE *)this + 841) )
    {
      v131[2] = (__int64)(this + 236);
      v49 = _Mtx_lock((_Mtx_t)(this + 236));
      if ( v49 )
        std::_Throw_C_error(v49);
      v50 = this[246];
      if ( v50 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(v50, *a3);
      v51 = _Mtx_unlock((_Mtx_t)(this + 236));
      if ( v51 )
        std::_Throw_C_error(v51);
    }
    if ( v16 || (*((_BYTE *)*a3 + 573) & 0x10) != 0 )
    {
      v52 = this[235];
      if ( v52 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v52,
               (const struct _GUID *)(*(_QWORD *)(v7 + 24) + 24LL)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(this[3]);
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, __int16 *))(*(_QWORD *)*a3 + 8LL))(
                           *a3,
                           &v95) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(this[3]);
          return;
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
    *a3,
    *(const struct _EVENT_RECORD **)(v7 + 24),
    *(const struct UtcJsonEtwReader **)(v7 + 8));
  v53 = v106;
  *v106 = 1;
  Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
    *a3,
    *(const struct _EVENT_RECORD **)(v7 + 24),
    v104[0],
    *(struct UtcJsonEtwReader **)(v7 + 8),
    *(_DWORD *)(v7 + 36),
    1);
  *v53 = 0;
  if ( *(_WORD *)v7 == 1 )
  {
    *((_QWORD *)&v54 + 1) = this[250];
    if ( *((_QWORD *)&v54 + 1) )
    {
      *(_QWORD *)&v54 = this + 248;
      if ( (unsigned __int64)this[251] >= 8 )
        *(_QWORD *)&v54 = *(_QWORD *)v54;
      v120 = v54;
      v132 = v54;
      Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v132);
    }
  }
  v55 = *a3;
  v56 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)((char *)*a3 + 320);
  v57 = (struct Performance::TdhTools::CEventInformation *)*((_QWORD *)*a3 + 42);
  if ( *((_QWORD *)*a3 + 43) >= 8uLL )
    v56 = *(struct Performance::TdhTools::CEventInformation **)v56;
  v104[0] = v56;
  v104[1] = v57;
  if ( v57 )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v57, v55) )
      return;
    if ( !*((_BYTE *)this + 80) )
    {
      v133 = *(_OWORD *)v104;
      LOBYTE(v58) = 1;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(qword_180382968, &v133, v58);
    }
  }
  if ( !v17 )
    goto LABEL_104;
  v75 = *a3;
  v76 = *((_QWORD *)*a3 + 69);
  if ( !v76 || (v77 = HIWORD(v76), v100 = v77, (_WORD)v77 == 0xFFFF) )
  {
    if ( (*((_BYTE *)v75 + 572) & 0x20) != 0 )
    {
      v80 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v80 + 8) == 0xFFFF )
        goto LABEL_131;
      v79 = *(__int16 *)(v80 + 8);
    }
    else
    {
      v79 = (__int16)MEMORY[0x7FFE02C4];
    }
    *((_QWORD *)v75 + 69) = v79 << 48;
    goto LABEL_131;
  }
  v78 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_WORD *)(v78 + 8) == 0xFFFF )
    *(_WORD *)(v78 + 8) = v77;
LABEL_131:
  v81 = *a3;
  if ( v16 || (*((_BYTE *)v81 + 573) & 0x10) != 0 )
  {
    TickCount64 = GetTickCount64();
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v81, *(_WORD *)v7 != 1, TickCount64);
    v81 = *a3;
  }
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v81 + 56LL))(v81) == s_DevHealthMonGroupId )
  {
    v83 = (char **)((char *)*a3 + 8);
    v125[0] = L"a";
    v125[1] = 1LL;
    v84 = JsonBuilder::Find<>(v83, 0LL, v125);
    if ( v84 )
    {
      v126[0] = L"ext";
      v126[1] = 3LL;
      v85 = JsonBuilder::Find<>(v83, v84, v126);
      if ( v85 )
      {
        v127[0] = L"metadata";
        v127[1] = 8LL;
        *(_QWORD *)v103 = v83;
        v103[2] = JsonBuilder::Find<>(v83, v85, v127);
        if ( v103[2] )
        {
          v128[0] = L"privTags";
          v128[1] = 8LL;
          JsonBuilder::find<>(v83, &v129, v103, v128);
          v86 = v130;
          if ( v130 )
          {
            v87 = (__int64)&(*v129)[4 * v130];
            v105 = *(_DWORD *)(v87 + 8);
            v88 = (2 * (unsigned __int64)(*(_DWORD *)(v87 + 4) & 0xFFFFFF) + 15) >> 2;
            switch ( v105 )
            {
              case 1:
                v89 = *(unsigned __int8 *)(v87 + 4 * v88);
                break;
              case 2:
                v89 = *(unsigned __int16 *)(v87 + 4 * v88);
                break;
              case 4:
                v89 = *(unsigned int *)(v87 + 4 * v88);
                break;
              case 8:
                v89 = *(_QWORD *)(v87 + 4 * v88);
                break;
              default:
                v89 = 0LL;
                break;
            }
            if ( v129 != v83 )
              __int2c();
            (*v83)[4 * v130 + 7] = -3;
            v90 = &(*v83)[4 * v86];
            do
              v90 = &(*v83)[4 * *(unsigned int *)v90];
            while ( v90[7] == -3 );
            Src = v89 | 0x1000000;
            v131[0] = (__int64)L"privTags";
            v131[1] = 8LL;
            JsonBuilder::AddValue(v83, &v136, 0, (__int64)v103, (char **)v131, 0xF6u, 8u, (char *)&Src);
          }
          else
          {
            v102 = 0x1000000;
            v114[0] = (char *)L"privTags";
            v114[1] = (char *)8;
            JsonBuilder::AddValue(v83, &v137, 0, (__int64)v103, v114, 0xF6u, 4u, (char *)&v102);
          }
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
    (_DWORD)this,
    (_DWORD)a3,
    v16,
    v97,
    IsTriggerApplicable,
    *(_QWORD *)(v7 + 16));
  if ( !*(_WORD *)v7 )
  {
    if ( *((_BYTE *)this + 840) )
    {
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      v92 = this[106];
      if ( UnbiasedTime / 0x2710 - (unsigned __int64)v92 > 0x7530 )
      {
        if ( v92 )
        {
          *((_BYTE *)this + 841) = 1;
          *(_BYTE *)(xmmword_180382990 + 256) = 1;
          v93 = !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_180382990 + 264))
             || !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_180382990 + 104));
          *((_BYTE *)this + 840) = v93;
          return;
        }
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x468,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v91);
LABEL_165:
        gsl::details::terminate(v21);
        JUMPOUT(0x18004F617LL);
      }
    }
  }
}
