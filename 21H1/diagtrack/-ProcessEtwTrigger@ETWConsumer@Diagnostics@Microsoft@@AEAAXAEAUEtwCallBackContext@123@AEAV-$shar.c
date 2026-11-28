/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180059BD0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180016844 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18001D070 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180090660 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800A6404 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800BB58C (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800C4F50 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18010D80C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_18010D80C.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18010E890 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18010FBF0 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180110290 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801143A0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180118B74 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180119DD8 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18011E2C0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180123424 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180128118 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180142AF8 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014AFC8 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015FB4C (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1802303E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802307AC (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180233994 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        __int64 a2,
        const struct Microsoft::Diagnostics::ETWTriggerInst **a3,
        struct Performance::TdhTools::CEventInformation *a4,
        _BYTE *a5,
        char a6)
{
  const struct Microsoft::Diagnostics::ETWTriggerInst *v9; // rcx
  char v10; // r12
  _QWORD *v11; // rax
  __int64 v12; // rcx
  char IsAnalyticsEvent; // r14
  char v14; // dl
  unsigned __int8 v15; // r15
  bool v16; // bl
  int v17; // eax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v18; // rcx
  _QWORD *v19; // r14
  gsl::details *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 *i; // rbx
  __int64 v24; // rax
  __int64 *v25; // rcx
  __int64 *v26; // rax
  const struct _GUID *v27; // rax
  __int64 v28; // r9
  int v29; // eax
  char v30; // cl
  const struct Microsoft::Diagnostics::ETWTriggerInst *v31; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v32; // rax
  char v33; // r14
  __int64 v34; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v35; // rcx
  int v36; // eax
  Microsoft::Diagnostics::EventRateMonitor *v37; // rcx
  int v38; // eax
  Microsoft::Diagnostics::ThrottleMonitor *v39; // rcx
  _BYTE *v40; // rbx
  __int128 v41; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v42; // rdx
  struct Performance::TdhTools::CEventInformation *v43; // rax
  struct Performance::TdhTools::CEventInformation *v44; // rcx
  __int64 v45; // r8
  const struct Microsoft::Diagnostics::ETWTriggerInst *v46; // r15
  Microsoft::Diagnostics::ScenarioManager *v47; // rbx
  struct _Mtx_internal_imp_t *v48; // r14
  int v49; // eax
  __int64 v50; // rax
  __int64 *v51; // rax
  __int64 v52; // rbx
  __int64 v53; // r15
  const struct std::nothrow_t *v54; // rdx
  void *v55; // rcx
  int v56; // eax
  Microsoft::Diagnostics::ScenarioManager *v57; // r14
  __int64 v58; // rdi
  int v59; // eax
  __int64 v60; // r8
  int v61; // eax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v62; // r8
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // rdx
  __int64 v65; // r9
  __int64 v66; // rax
  __int64 v67; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v68; // rbx
  ULONGLONG TickCount64; // rax
  char **v70; // rbx
  unsigned int v71; // eax
  unsigned int v72; // eax
  int v73; // r9d
  __int64 v74; // rdx
  unsigned __int64 v75; // rax
  __int64 v76; // rcx
  char *v77; // rax
  const char *v78; // r9
  Microsoft::Diagnostics::HeartBeat *v79; // rcx
  bool v80; // al
  int v81; // [rsp+20h] [rbp-E0h]
  char IsTriggerApplicable; // [rsp+40h] [rbp-C0h]
  __int16 v83; // [rsp+41h] [rbp-BFh]
  char v84; // [rsp+41h] [rbp-BFh]
  bool v85; // [rsp+43h] [rbp-BDh]
  unsigned __int8 v86[4]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v87; // [rsp+48h] [rbp-B8h]
  int v88; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v89; // [rsp+50h] [rbp-B0h]
  int v90[4]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+70h] [rbp-90h] BYREF
  struct Performance::TdhTools::CEventInformation *v92[2]; // [rsp+80h] [rbp-80h]
  _BYTE *v93; // [rsp+90h] [rbp-70h]
  __int64 Src; // [rsp+98h] [rbp-68h] BYREF
  double v95; // [rsp+A0h] [rbp-60h] BYREF
  char v96; // [rsp+A9h] [rbp-57h]
  char v97; // [rsp+ABh] [rbp-55h]
  char v98; // [rsp+ACh] [rbp-54h]
  __int64 v99; // [rsp+B0h] [rbp-50h]
  char v100; // [rsp+B8h] [rbp-48h]
  char *v101[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v102[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v103; // [rsp+E0h] [rbp-20h]
  char *v104; // [rsp+F0h] [rbp-10h]
  char v105; // [rsp+F8h] [rbp-8h]
  char *v106; // [rsp+100h] [rbp+0h]
  char v107; // [rsp+108h] [rbp+8h]
  _QWORD v108[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v109[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v110[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v111[2]; // [rsp+140h] [rbp+40h] BYREF
  char **v112; // [rsp+150h] [rbp+50h] BYREF
  int v113; // [rsp+158h] [rbp+58h]
  __int64 v114[4]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v115; // [rsp+180h] [rbp+80h] BYREF
  __int128 v116; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v117[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v118[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v119; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v120; // [rsp+1C8h] [rbp+C8h] BYREF
  double v121[4]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v122[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  __m128i si128; // [rsp+208h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v92[0] = a4;
  v93 = a5;
  LOBYTE(a4) = 2;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_1803807F0, &v95, *a3, a4, 0);
  v9 = *a3;
  *((double *)v9 + 35) = v95;
  LOBYTE(v83) = 1;
  HIBYTE(v83) = v96;
  *((_WORD *)v9 + 135) = v83;
  LOBYTE(v83) = 1;
  HIBYTE(v83) = v97;
  *((_WORD *)*a3 + 134) = v83;
  *((_QWORD *)*a3 + 123) = v99;
  v10 = (*((_BYTE *)*a3 + 976) & 2) != 0 && !v100;
  v11 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 48LL))(*a3)
                 + 16);
  v12 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v102[0] = v11;
  v102[1] = v12;
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(this, v102);
  v84 = IsAnalyticsEvent;
  v14 = 0;
  if ( *(_WORD *)a2 == 2 )
    v14 = 4;
  *((_BYTE *)*a3 + 574) = *((_BYTE *)*a3 + 574) & 0xFB | v14;
  if ( v10 && (*((_QWORD *)*a3 + 115) & 0x800000000000LL) == 0 )
  {
    Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
      (Microsoft::Diagnostics::CoreBlockedBySamplingCache *)(this + 408),
      *a3);
    return;
  }
  v15 = 0;
  v16 = 0;
  v85 = 0;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    if ( *((char *)*a3 + 573) >= 0 )
    {
      v17 = *(_DWORD *)(a2 + 32);
      if ( ((v17 & 0x10) != 0 || (v17 & 0x80u) != 0 || (v17 & 0x800) != 0)
        && Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(xmmword_1803807F0, *a3) )
      {
        v15 = 1;
      }
    }
    v86[0] = v15;
    v18 = *a3;
    *((_BYTE *)v18 + 573) &= ~0x40u;
    *((_BYTE *)v18 + 573) |= v15 << 6;
    v19 = *(&xmmword_180380840 + 1);
    v20 = *a3;
    if ( !*((_BYTE *)*a3 + 273) )
      goto LABEL_147;
    if ( *((_BYTE *)v20 + 274) < 2u )
    {
      v89 = (*(__int64 (__fastcall **)(gsl::details *))(*(_QWORD *)v20 + 48LL))(v20);
      v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 96LL))(v89);
      v22 = 2 * (v21 & v19[21]);
      for ( i = *(__int64 **)(v19[18] + 16 * (v21 & v19[21])); ; i = (__int64 *)*i )
      {
        v24 = v19[18];
        v25 = (__int64 *)v19[16];
        if ( *(__int64 **)(v24 + 8 * v22) == v25 )
          v26 = (__int64 *)v19[16];
        else
          v26 = **(__int64 ***)(v24 + 8 * v22 + 8);
        if ( i == v26 )
        {
          i = (__int64 *)v19[16];
          goto LABEL_34;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)i[2] + 72LL))(i[2], v89) )
          break;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v89 + 72LL))(v89, i[2]) )
        i = (__int64 *)v19[16];
      v25 = (__int64 *)v19[16];
LABEL_34:
      v16 = i != v25;
      v15 = v86[0];
    }
    else
    {
      v16 = 0;
    }
    v85 = v16;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380920, 0LL, 0LL) )
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(xmmword_180380920, *a3);
    IsAnalyticsEvent = v84;
  }
  v27 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 56LL))(*a3);
  if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v27)
    || (v29 = *(_DWORD *)(a2 + 32), (v29 & 8) != 0)
    || (v29 & 0x400) != 0 && IsAnalyticsEvent
    || (v29 & 4) != 0 && v10 )
  {
    if ( v95 + *((double *)xmmword_1803807F0 + 75) > 100.0 )
    {
      v31 = *a3;
      *((_BYTE *)v31 + 573) |= 0x10u;
      *((_BYTE *)v31 + 572) &= ~0x40u;
      *((_BYTE *)v31 + 572) |= v10 << 6;
      v32 = *a3;
      *((_BYTE *)v32 + 572) &= ~0x80u;
      *((_BYTE *)v32 + 572) |= IsAnalyticsEvent << 7;
    }
    v30 = 0;
  }
  else
  {
    v30 = 1;
    *((_QWORD *)*a3 + 35) = 0LL;
  }
  if ( v15 || v16 || (*((_BYTE *)*a3 + 573) & 0x10) != 0 || IsTriggerApplicable )
  {
    v33 = 1;
    if ( v15 )
    {
      v35 = *a3;
      if ( (*((_BYTE *)*a3 + 573) & 0x10) == 0 )
      {
        *((_QWORD *)v35 + 35) = 0x4059000000000000LL;
        *(_WORD *)((char *)v35 + 273) = 1;
      }
    }
  }
  else
  {
    v33 = 0;
    if ( !v30 )
    {
      Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        this,
        (unsigned __int64)*a3,
        *(_QWORD *)(*(_QWORD *)(a2 + 24) + 48LL));
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v34,
        (char *)xmmword_180380890 + 608,
        (char *)xmmword_180380890 + 688);
    }
    if ( !v98 )
    {
LABEL_86:
      if ( !*((_BYTE *)this + 80) )
      {
        v46 = *a3;
        LOBYTE(v81) = 1;
        LOBYTE(v28) = 1;
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_1803807F0, v121, *a3, v28, v81);
        v47 = xmmword_1803807F0;
        if ( v121[0] + *((double *)xmmword_1803807F0 + 75) <= 100.0 )
        {
          v48 = (Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_1803807F0 + 136);
          v104 = (char *)xmmword_1803807F0 + 136;
          v105 = 0;
          v49 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_1803807F0 + 136));
          if ( v49 )
          {
            std::_Throw_C_error(v49);
            __debugbreak();
          }
          v105 = 1;
          v50 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v46 + 48LL))(v46);
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v50 + 80LL))(v50, v122);
          v51 = (__int64 *)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
                             (char *)v47 + 216,
                             v118,
                             v122);
          v52 = *((_QWORD *)v47 + 27);
          v53 = *v51;
          if ( si128.m128i_i64[1] >= 8uLL )
          {
            v54 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
            v55 = (void *)v122[0];
            if ( (unsigned __int64)v54 >= 0x1000 )
            {
              v54 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41);
              v55 = *(void **)(v122[0] - 8LL);
              if ( (unsigned __int64)(v122[0] - (_QWORD)v55 - 8LL) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v55, v54);
                __debugbreak();
              }
            }
            operator delete(v55, v54);
          }
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v122[0]) = 0;
          v56 = _Mtx_unlock(v48);
          if ( v56 )
            std::_Throw_C_error(v56);
          if ( v53 == v52 )
          {
            v57 = xmmword_1803807F0;
            v58 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 16LL))(*a3);
            v106 = (char *)v57 + 416;
            v107 = 0;
            v59 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)v57 + 416));
            if ( v59 )
            {
              std::_Throw_C_error(v59);
              __debugbreak();
            }
            v107 = 1;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
              (char *)v57 + 496,
              v117,
              v60,
              v58);
            v61 = _Mtx_unlock((Microsoft::Diagnostics::ScenarioManager *)((char *)v57 + 416));
            if ( v61 )
              std::_Throw_C_error(v61);
            if ( v117[8] )
              (*((void (__fastcall **)(char *))this[1] + 3))((char *)this + 8);
          }
        }
      }
      return;
    }
  }
  if ( *(_WORD *)a2 != 1 && !*((_BYTE *)this + 80) )
  {
    if ( *((_BYTE *)this + 625) )
    {
      v114[2] = (__int64)(this + 209);
      v36 = _Mtx_lock((_Mtx_t)(this + 209));
      if ( v36 )
        std::_Throw_C_error(v36);
      v37 = this[219];
      if ( v37 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(v37, *a3);
      v38 = _Mtx_unlock((_Mtx_t)(this + 209));
      if ( v38 )
        std::_Throw_C_error(v38);
    }
    if ( v15 || (*((_BYTE *)*a3 + 573) & 0x10) != 0 )
    {
      v39 = this[208];
      if ( v39 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v39,
               (const struct _GUID *)(*(_QWORD *)(a2 + 24) + 24LL)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(this[3]);
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, unsigned __int8 *))(*(_QWORD *)*a3 + 8LL))(
                           *a3,
                           v86) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(this[3]);
          return;
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
    *a3,
    *(const struct _EVENT_RECORD **)(a2 + 24),
    *(const struct UtcJsonEtwReader **)(a2 + 8));
  v40 = v93;
  *v93 = 1;
  Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
    *a3,
    *(const struct _EVENT_RECORD **)(a2 + 24),
    v92[0],
    *(struct UtcJsonEtwReader **)(a2 + 8),
    *(_DWORD *)(a2 + 36),
    1);
  *v40 = 0;
  if ( *(_WORD *)a2 == 1 )
  {
    *((_QWORD *)&v41 + 1) = this[223];
    if ( *((_QWORD *)&v41 + 1) )
    {
      *(_QWORD *)&v41 = this + 221;
      if ( (unsigned __int64)this[224] >= 8 )
        *(_QWORD *)&v41 = *(_QWORD *)v41;
      v103 = v41;
      v115 = v41;
      Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v115);
    }
  }
  v42 = *a3;
  v43 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)((char *)*a3 + 320);
  v44 = (struct Performance::TdhTools::CEventInformation *)*((_QWORD *)*a3 + 42);
  if ( *((_QWORD *)*a3 + 43) >= 8uLL )
    v43 = *(struct Performance::TdhTools::CEventInformation **)v43;
  v92[0] = v43;
  v92[1] = v44;
  if ( v44 )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v44, v42) )
      return;
    if ( !*((_BYTE *)this + 80) )
    {
      v116 = *(_OWORD *)v92;
      LOBYTE(v45) = 1;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(qword_1803807D8, &v116, v45);
    }
  }
  if ( !v33 )
    goto LABEL_86;
  v62 = *a3;
  v63 = *((_QWORD *)*a3 + 69);
  if ( !v63 || (v64 = HIWORD(v63), v87 = v64, (_WORD)v64 == 0xFFFF) )
  {
    if ( (*((_BYTE *)v62 + 572) & 0x20) != 0 )
    {
      v67 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v67 + 8) == 0xFFFF )
        goto LABEL_113;
      v66 = *(__int16 *)(v67 + 8);
    }
    else
    {
      v66 = (__int16)MEMORY[0x7FFE02C4];
    }
    *((_QWORD *)v62 + 69) = v66 << 48;
    goto LABEL_113;
  }
  v65 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_WORD *)(v65 + 8) == 0xFFFF )
    *(_WORD *)(v65 + 8) = v64;
LABEL_113:
  v68 = *a3;
  if ( v15 || (*((_BYTE *)v68 + 573) & 0x10) != 0 )
  {
    TickCount64 = GetTickCount64();
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v68, *(_WORD *)a2 != 1, TickCount64);
    v68 = *a3;
  }
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v68 + 56LL))(v68) == s_DevHealthMonGroupId )
  {
    v70 = (char **)((char *)*a3 + 8);
    v108[0] = L"a";
    v108[1] = 1LL;
    v71 = JsonBuilder::Find<>(v70, 0LL, v108);
    if ( v71 )
    {
      v109[0] = L"ext";
      v109[1] = 3LL;
      v72 = JsonBuilder::Find<>(v70, v71, v109);
      if ( v72 )
      {
        v110[0] = L"metadata";
        v110[1] = 8LL;
        *(_QWORD *)v90 = v70;
        v90[2] = JsonBuilder::Find<>(v70, v72, v110);
        if ( v90[2] )
        {
          v111[0] = L"privTags";
          v111[1] = 8LL;
          JsonBuilder::find<>(v70, &v112, v90, v111);
          v73 = v113;
          if ( v113 )
          {
            v74 = (__int64)&(*v112)[4 * v113];
            LODWORD(v89) = *(_DWORD *)(v74 + 8);
            v75 = (2 * (unsigned __int64)(*(_DWORD *)(v74 + 4) & 0xFFFFFF) + 15) >> 2;
            switch ( (_DWORD)v89 )
            {
              case 1:
                v76 = *(unsigned __int8 *)(v74 + 4 * v75);
                break;
              case 2:
                v76 = *(unsigned __int16 *)(v74 + 4 * v75);
                break;
              case 4:
                v76 = *(unsigned int *)(v74 + 4 * v75);
                break;
              case 8:
                v76 = *(_QWORD *)(v74 + 4 * v75);
                break;
              default:
                v76 = 0LL;
                break;
            }
            if ( v112 != v70 )
              __int2c();
            (*v70)[4 * v113 + 7] = -3;
            v77 = &(*v70)[4 * v73];
            do
              v77 = &(*v70)[4 * *(unsigned int *)v77];
            while ( v77[7] == -3 );
            Src = v76 | 0x1000000;
            v114[0] = (__int64)L"privTags";
            v114[1] = 8LL;
            JsonBuilder::AddValue(v70, &v119, 0, (__int64)v90, (char **)v114, 0xF6u, 8u, (char *)&Src);
          }
          else
          {
            v88 = 0x1000000;
            v101[0] = (char *)L"privTags";
            v101[1] = (char *)8;
            JsonBuilder::AddValue(v70, &v120, 0, (__int64)v90, v101, 0xF6u, 4u, (char *)&v88);
          }
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
    (_DWORD)this,
    (_DWORD)a3,
    v15,
    v85,
    IsTriggerApplicable,
    *(_QWORD *)(a2 + 16));
  if ( !*(_WORD *)a2 )
  {
    if ( *((_BYTE *)this + 624) )
    {
      UnbiasedTime[0] = 0LL;
      QueryUnbiasedInterruptTime(UnbiasedTime);
      v79 = this[79];
      if ( UnbiasedTime[0] / 0x2710 - (unsigned __int64)v79 > 0x7530 )
      {
        if ( v79 )
        {
          *((_BYTE *)this + 625) = 1;
          *(_BYTE *)(xmmword_180380800 + 256) = 1;
          v80 = !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_180380800 + 264))
             || !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_180380800 + 104));
          *((_BYTE *)this + 624) = v80;
          return;
        }
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x454,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v78);
LABEL_147:
        gsl::details::terminate(v20);
        JUMPOUT(0x18005A799LL);
      }
    }
  }
}
