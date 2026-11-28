/*
 * XREFs of ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B2A4
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801187CC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     wil::details::ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___::_ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___ @ 0x180021230 (wil--details--ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___--_ScopeExitFn__lambda_b5bb.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180040CA4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@XZ @ 0x18005C15C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180062D80 (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180063518 (-UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180092BC8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800B8160 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800CDC48 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800CDC48.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D91B4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18010A708 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18010A708.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18010B00C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18010E698 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x180118274 (-SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@V-$ba.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x180118380 (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180119250 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_str.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180136204 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180184EF4 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1801C2E40 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1801C3598 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules(
        Microsoft::Diagnostics::ScenarioManager *this,
        bool a2,
        bool a3)
{
  ULONGLONG TickCount64; // r12
  __int128 *v6; // r14
  Microsoft::Diagnostics::ScenarioObjectCache *v7; // rbx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *cData; // r9
  int Scenarios; // eax
  _DWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  Microsoft::Diagnostics::ScenarioObjectCache *v16; // rbx
  const GUID *v17; // r9
  int v18; // edx
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  UINT32 v21; // ebx
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const GUID *v24; // r9
  int updated; // eax
  int v26; // eax
  int v27; // eax
  const struct _TlgProvider_t *v28; // rcx
  const GUID *v29; // r8
  const GUID *v30; // r9
  __int64 v31; // rdx
  void *v32; // rdx
  const struct _TlgProvider_t *v33; // rcx
  const GUID *v34; // r8
  const GUID *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  void *v38; // rdx
  void *v39; // rdx
  void *v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  _QWORD *v43; // rdi
  _QWORD *i; // rbx
  _QWORD *v45; // rcx
  __int64 v46; // rax
  _QWORD *appended; // rax
  const WCHAR *v48; // rdx
  LPCGUID v49; // r8
  LPCGUID v50; // r9
  bool v51; // [rsp+48h] [rbp-C0h] BYREF
  int v52; // [rsp+50h] [rbp-B8h]
  _BYTE v53[4]; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v54; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v55[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v56; // [rsp+70h] [rbp-98h]
  int v57; // [rsp+74h] [rbp-94h]
  __int16 v58; // [rsp+78h] [rbp-90h]
  int v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int128 v60; // [rsp+80h] [rbp-88h] BYREF
  __int128 v61; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::Diagnostics::ScenarioManager *v62; // [rsp+A8h] [rbp-60h]
  _BYTE v63[8]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-30h]
  __int64 v67; // [rsp+E0h] [rbp-28h] BYREF
  std::_Ref_count_base *v68; // [rsp+E8h] [rbp-20h]
  _Mtx_t v69; // [rsp+F0h] [rbp-18h] BYREF
  char v70; // [rsp+F8h] [rbp-10h]
  __int128 v71; // [rsp+108h] [rbp+0h]
  __int128 v72; // [rsp+118h] [rbp+10h]
  __m128i v73; // [rsp+128h] [rbp+20h]
  __int64 v74; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v75[24]; // [rsp+140h] [rbp+38h] BYREF
  __int128 v76; // [rsp+158h] [rbp+50h] BYREF
  __m128i v77; // [rsp+168h] [rbp+60h] BYREF
  __int128 v78; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v79[16]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v80; // [rsp+198h] [rbp+90h] BYREF
  __m128i v81; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v82; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v83; // [rsp+1C8h] [rbp+C0h]
  __int64 v84; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v85; // [rsp+1D8h] [rbp+D0h] BYREF
  Microsoft::Diagnostics::ScenarioManager *v86; // [rsp+1E8h] [rbp+E0h]
  char v87; // [rsp+1F0h] [rbp+E8h]
  LPCWSTR pwsz[6]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v89[4]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v90[2]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v91[40]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v92[40]; // [rsp+280h] [rbp+178h] BYREF
  _BYTE v93[48]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v94[784]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _BYTE v95[64]; // [rsp+5E8h] [rbp+4E0h] BYREF
  _BYTE v96[32]; // [rsp+628h] [rbp+520h] BYREF
  _BYTE v97[16]; // [rsp+648h] [rbp+540h] BYREF
  _BYTE pData[32]; // [rsp+658h] [rbp+550h] BYREF
  _BYTE v99[32]; // [rsp+678h] [rbp+570h] BYREF
  _BYTE v100[32]; // [rsp+698h] [rbp+590h] BYREF
  _BYTE v101[32]; // [rsp+6B8h] [rbp+5B0h] BYREF
  _BYTE v102[32]; // [rsp+6D8h] [rbp+5D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+740h] [rbp+638h]

  v83 = -2LL;
  v51 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  *(_QWORD *)&v61 = &CurrentThreadCycleTime;
  *((_QWORD *)&v61 + 1) = &v51;
  v62 = this;
  v85 = v61;
  v86 = this;
  v87 = 1;
  Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_180344FC0 + 1) + 8));
  v56 = 3;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
  TickCount64 = GetTickCount64();
  v65 = 0LL;
  v66 = 0LL;
  v6 = 0LL;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 0x200uLL)
    || TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 8uLL) )
  {
    v6 = &v65;
  }
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v53, 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v69,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
  *(_OWORD *)v55 = 0LL;
  *(_QWORD *)v55 = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Buyheadnode();
  v60 = 0LL;
  *(_QWORD *)&v60 = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Buyheadnode();
  v7 = xmmword_180345070;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v75, xmmword_180345070);
  *((_BYTE *)v7 + 160) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::Clear(v7);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v75);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 120LL))(*((_QWORD *)&xmmword_180345060 + 1));
  BYTE1(v57) = 1;
  Microsoft::Diagnostics::ScenarioManager::ClearRules(this, v51, a3);
  Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(xmmword_180344F40, (__int64)v6);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
    TlgWrite(v8, &unk_1802B26C5, v9, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
  Scenarios = Microsoft::Diagnostics::ScenarioManager::LoadScenarios(this, (__int64 *)v55, (__int64)v6);
  v59 = Scenarios;
  if ( Scenarios < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      389LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Scenarios);
    *(_QWORD *)&v72 = L"ScenarioManager_FailedToUpdateRules_0";
    *((_QWORD *)&v72 + 1) = 37LL;
    v76 = v72;
    LOWORD(v52) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v94,
      &v76,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v73.m128i_i64[0] = (__int64)L"ErrorCode";
    v73.m128i_i64[1] = 9LL;
    v77 = v73;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v94, (__int64)v95, &v77, (__int64)&v59);
    v78 = 0LL;
    v12 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)v63,
                      (unsigned __int8 **)&v78);
    v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v94,
            *v12,
            v13,
            v14);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        396LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v15);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v94);
  }
  v16 = xmmword_180345070;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v79, xmmword_180345070);
  *((_BYTE *)v16 + 160) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v79);
  LODWORD(v17) = hProvider;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
  {
    v21 = v18 - 6;
    TlgWrite(v19, &unk_1802B2691, v20, v17, v18 - 6, (EVENT_DATA_DESCRIPTOR *)v99);
    LODWORD(v17) = hProvider;
  }
  else
  {
    v21 = 2;
  }
  if ( (v53[0] & 1) != 0 || (v53[0] & 8) != 0 )
  {
    updated = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
                (__int64)this,
                (__int64)this + 520,
                (__int64)v55);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        407LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)updated);
    v26 = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
            (__int64)this,
            (__int64)this + 552,
            (__int64)&v60);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        408LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v26);
  }
  else if ( (unsigned int)v17 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
  {
    TlgWrite(v22, &unk_1802B26FA, v23, v24, v21, (EVENT_DATA_DESCRIPTOR *)v100);
  }
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerDef *)v90,
    &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
    0,
    0,
    0LL,
    5);
  std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
    &v67,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v90);
  Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(v89, v92, 0LL);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::_Try_emplace<std::wstring,>(
    (__int64 *)v55,
    (__int64)&v80,
    v89);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(v80 + 64),
    &v67);
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v68 )
    std::_Ref_count_base::_Decref(v68);
  std::wstring::_Tidy_deallocate((__int64)v93);
  v90[0] = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)v91);
  Microsoft::Diagnostics::ScenarioManager::SwitchoverNewOsForwardersToActive((__int64)this, (__int64)v55);
  Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive((__int64)this, (__int64)&v60);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::erase(
    (__int64 **)&v60,
    &v84,
    *(_QWORD *)v60,
    (__int64 *)v60);
  std::_Deallocate<16,0>((void *)v60, (const struct std::nothrow_t *)0x50);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::erase(
    (__int64 **)v55,
    &v74,
    **(_QWORD **)v55,
    *(__int64 **)v55);
  std::_Deallocate<16,0>(*(void **)v55, (const struct std::nothrow_t *)0x50);
  if ( v70 )
  {
    v27 = _Mtx_unlock(v69);
    if ( v27 )
      std::_Throw_C_error(v27);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    TlgWrite(v28, &unk_1802B2660, v29, v30, 2u, (EVENT_DATA_DESCRIPTOR *)v102);
  v58 = 2;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(2);
  Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(xmmword_180344FA0, v51);
  LOBYTE(v31) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)xmmword_180344FC0 + 56) + 8LL))(
    *((_QWORD *)xmmword_180344FC0 + 56),
    v31);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite(v33, &unk_1802B262F, v34, v35, 2u, (EVENT_DATA_DESCRIPTOR *)v101);
  _InterlockedExchange64((volatile __int64 *)this + 62, TickCount64);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FC0 + 1, 0LL, 0LL) )
  {
    v54 = 3;
    v81 = *(__m128i *)&off_180267760;
    v82 = *(_OWORD *)&off_180267750;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v82, &v81, &v54);
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
      (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_180344FC0 + 1) + 8),
      v54,
      v36,
      v37);
  }
  LOBYTE(word_18034508E) = 1;
  wil::details::SetEvent(*((wil::details **)this + 3), v32);
  wil::details::SetEvent(*((wil::details **)this + 4), v38);
  wil::details::SetEvent(*((wil::details **)this + 7), v39);
  wil::details::SetEvent(*((wil::details **)this + 8), v40);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345030, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(xmmword_180345030);
  if ( v6 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pwsz);
    v43 = (_QWORD *)*((_QWORD *)&v65 + 1);
    for ( i = (_QWORD *)v65; i != v43; i += 4 )
    {
      v45 = i;
      if ( i[3] >= 8uLL )
        v45 = (_QWORD *)*i;
      v46 = i[2];
      *(_QWORD *)&v71 = v45;
      *((_QWORD *)&v71 + 1) = v46;
      v61 = v71;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(pwsz, (__int64)&v61, v41, v42);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\r\n");
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    {
      v48 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v48 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v97, v48);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B25F5, v49, v50, 3u, (EVENT_DATA_DESCRIPTOR *)v96);
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
  }
  std::vector<std::wstring>::_Tidy((__int64 *)&v65);
  wil::details::ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___::_ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___((__int64)&v85);
}
