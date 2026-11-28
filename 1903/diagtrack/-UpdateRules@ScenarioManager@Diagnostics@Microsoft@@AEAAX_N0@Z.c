/*
 * XREFs of ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B048
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801185C4 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D648 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@2@XZ @ 0x18004C2AC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180053A6C (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800541E8 (-UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x18007D80C (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800A5C10 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800BA428 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800BA428.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C778C (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180109080 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180109080.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180109940 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x18010BE18 (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18010D5FC (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180112AE8 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x180118050 (-SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@V-$ba.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18011815C (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180118FA8 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_str.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180138C18 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18018B9E4 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1801C99D0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1801CA06C (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules(
        Microsoft::Diagnostics::ScenarioManager *this,
        bool a2,
        bool a3)
{
  ULONGLONG TickCount64; // r12
  __int128 *v6; // r14
  Microsoft::Diagnostics::ScenarioObjectCache *v7; // rbx
  int v8; // eax
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int Scenarios; // eax
  _DWORD *v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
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
  void *v36; // rdx
  void *v37; // rdx
  void *v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  _QWORD *v41; // rdi
  _QWORD *i; // rbx
  _QWORD *v43; // rcx
  __int64 v44; // rax
  _QWORD *appended; // rax
  const WCHAR *v46; // rdx
  LPCGUID v47; // r8
  LPCGUID v48; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  bool v51; // [rsp+48h] [rbp-C0h] BYREF
  int v52; // [rsp+50h] [rbp-B8h]
  int v53; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v54; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v55[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v56; // [rsp+70h] [rbp-98h]
  int v57; // [rsp+74h] [rbp-94h]
  __int16 v58; // [rsp+78h] [rbp-90h]
  int v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int128 v60; // [rsp+80h] [rbp-88h] BYREF
  __int128 v61; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::Diagnostics::ScenarioManager *v62; // [rsp+A8h] [rbp-60h]
  int v63; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-30h]
  __int128 v67; // [rsp+E8h] [rbp-20h]
  _Mtx_t v68; // [rsp+F8h] [rbp-10h] BYREF
  char v69; // [rsp+100h] [rbp-8h]
  __int128 v70; // [rsp+108h] [rbp+0h]
  __m128i v71; // [rsp+118h] [rbp+10h]
  _Mtx_t v72; // [rsp+128h] [rbp+20h] BYREF
  char v73; // [rsp+130h] [rbp+28h]
  __int64 v74; // [rsp+138h] [rbp+30h] BYREF
  std::_Ref_count_base *v75; // [rsp+140h] [rbp+38h]
  _Mtx_t v76; // [rsp+148h] [rbp+40h] BYREF
  char v77; // [rsp+150h] [rbp+48h]
  __int128 v78; // [rsp+158h] [rbp+50h] BYREF
  Microsoft::Diagnostics::ScenarioManager *v79; // [rsp+168h] [rbp+60h]
  char v80; // [rsp+170h] [rbp+68h]
  __int64 v81; // [rsp+178h] [rbp+70h]
  __int128 v82; // [rsp+188h] [rbp+80h] BYREF
  __m128i v83; // [rsp+198h] [rbp+90h] BYREF
  __int128 v84; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v85; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v86; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v87; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v88; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v89; // [rsp+1F0h] [rbp+E8h] BYREF
  LPCWSTR pwsz[6]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v91[32]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v92[2]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v93[40]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v94[40]; // [rsp+280h] [rbp+178h] BYREF
  _BYTE v95[48]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v96[246]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _BYTE v97[56]; // [rsp+6B0h] [rbp+5A8h] BYREF
  _BYTE v98[32]; // [rsp+6E8h] [rbp+5E0h] BYREF
  _BYTE v99[16]; // [rsp+708h] [rbp+600h] BYREF
  _BYTE v100[32]; // [rsp+718h] [rbp+610h] BYREF
  _BYTE v101[32]; // [rsp+738h] [rbp+630h] BYREF
  _BYTE v102[32]; // [rsp+758h] [rbp+650h] BYREF
  _BYTE v103[32]; // [rsp+778h] [rbp+670h] BYREF
  _BYTE v104[32]; // [rsp+798h] [rbp+690h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+800h] [rbp+6F8h]

  v81 = -2LL;
  v51 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  *(_QWORD *)&v61 = &CurrentThreadCycleTime;
  *((_QWORD *)&v61 + 1) = &v51;
  v62 = this;
  v78 = v61;
  v79 = this;
  v80 = 1;
  Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_1803812B0 + 1) + 8));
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
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v53, 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v76,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 128));
  *(_OWORD *)v55 = 0LL;
  *(_QWORD *)v55 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Buyheadnode();
  v60 = 0LL;
  *(_QWORD *)&v60 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Buyheadnode();
  v7 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)&xmmword_180381350 + 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v68,
    *((struct _Mtx_internal_imp_t **)&xmmword_180381350 + 1));
  *((_BYTE *)v7 + 160) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::Clear(v7);
  if ( v69 )
  {
    v8 = _Mtx_unlock(v68);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180381350 + 120LL))(xmmword_180381350);
  BYTE1(v57) = 1;
  Microsoft::Diagnostics::ScenarioManager::ClearRules((RTL_SRWLOCK *)this, v51, a3);
  Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(xmmword_180381230, (__int64)v6);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
    TlgWrite(v9, &unk_1802DAFD0, v10, v11, (UINT32)v11, (EVENT_DATA_DESCRIPTOR *)v100);
  Scenarios = Microsoft::Diagnostics::ScenarioManager::LoadScenarios(this, (__int64 *)v55, (__int64)v6);
  v59 = Scenarios;
  if ( Scenarios < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      384LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Scenarios);
    *(_QWORD *)&v70 = L"ScenarioManager_FailedToUpdateRules_0";
    *((_QWORD *)&v70 + 1) = 37LL;
    v82 = v70;
    LOWORD(v52) = 0;
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v96,
      (unsigned int)&v82,
      0x1000000,
      0,
      cData,
      pData,
      0);
    v71.m128i_i64[0] = (__int64)L"ErrorCode";
    v71.m128i_i64[1] = 9LL;
    v83 = v71;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v96, (__int64)v97, &v83, (__int64)&v59);
    v84 = 0LL;
    v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v63,
            (__int64)&v84);
    v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v96,
            *v13);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        391LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v96);
  }
  v15 = *((_QWORD *)&xmmword_180381350 + 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v72,
    *((struct _Mtx_internal_imp_t **)&xmmword_180381350 + 1));
  *(_BYTE *)(v15 + 160) = 0;
  if ( v73 )
  {
    v16 = _Mtx_unlock(v72);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  LODWORD(v17) = hProvider;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
  {
    v21 = v18 - 6;
    TlgWrite(v19, &unk_1802DAF9C, v20, v17, v18 - 6, (EVENT_DATA_DESCRIPTOR *)v101);
    LODWORD(v17) = hProvider;
  }
  else
  {
    v21 = 2;
  }
  if ( (v53 & 1) != 0 || (v53 & 8) != 0 )
  {
    updated = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
                (RTL_SRWLOCK *)this,
                (__int64)this + 520,
                (__int64)v55);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        402LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)updated);
    v26 = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
            (RTL_SRWLOCK *)this,
            (__int64)this + 552,
            (__int64)&v60);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        403LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v26);
  }
  else if ( (unsigned int)v17 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
  {
    TlgWrite(v22, &unk_1802DAF29, v23, v24, v21, (EVENT_DATA_DESCRIPTOR *)v102);
  }
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerDef *)v92,
    &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
    0,
    0,
    0LL,
    5);
  std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
    &v74,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v92);
  Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(v91, v94, 0LL);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring,>(
    (__int64 *)v55,
    (__int64)&v85,
    (__int64)v91);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(v85 + 64),
    &v74);
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v75 )
    std::_Ref_count_base::_Decref(v75);
  std::wstring::_Tidy_deallocate((__int64)v95);
  v92[0] = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)v93);
  Microsoft::Diagnostics::ScenarioManager::SwitchoverNewOsForwardersToActive((__int64)this, (__int64)v55);
  Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive((__int64)this, (__int64)&v60);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::erase(
    (__int64 **)&v60,
    &v89,
    *(_QWORD *)v60,
    (__int64 *)v60);
  std::_Deallocate<16,0>((void *)v60, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::erase(
    (__int64 **)v55,
    &v88,
    **(_QWORD **)v55,
    *(__int64 **)v55);
  std::_Deallocate<16,0>(*(void **)v55, 0x50uLL);
  if ( v77 )
  {
    v27 = _Mtx_unlock(v76);
    if ( v27 )
      std::_Throw_C_error(v27);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    TlgWrite(v28, &unk_1802DAF6B, v29, v30, 2u, (EVENT_DATA_DESCRIPTOR *)v104);
  v58 = 2;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(2);
  Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(xmmword_180381290, v51);
  LOBYTE(v31) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)xmmword_1803812B0 + 55) + 8LL))(
    *((_QWORD *)xmmword_1803812B0 + 55),
    v31);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite(v33, &unk_1802DAEF8, v34, v35, 2u, (EVENT_DATA_DESCRIPTOR *)v103);
  _InterlockedExchange64((volatile __int64 *)this + 63, TickCount64);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812B0 + 1, 0LL, 0LL) )
  {
    v54 = 3;
    v86 = *(_OWORD *)&off_18029BD20;
    v87 = *(_OWORD *)&off_18029BD10;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v87, (const void **)&v86, &v54);
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
      (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_1803812B0 + 1) + 8),
      v54);
  }
  BYTE4(qword_18038139E) = 1;
  wil::details::SetEvent(*((wil::details **)this + 3), v32);
  wil::details::SetEvent(*((wil::details **)this + 4), v36);
  wil::details::SetEvent(*((wil::details **)this + 7), v37);
  wil::details::SetEvent(*((wil::details **)this + 8), v38);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381310 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(*(&xmmword_180381310 + 1));
  if ( v6 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pwsz);
    v41 = (_QWORD *)*((_QWORD *)&v65 + 1);
    for ( i = (_QWORD *)v65; i != v41; i += 4 )
    {
      v43 = i;
      if ( i[3] >= 8uLL )
        v43 = (_QWORD *)*i;
      v44 = i[2];
      *(_QWORD *)&v67 = v43;
      *((_QWORD *)&v67 + 1) = v44;
      v61 = v67;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(pwsz, (__int64)&v61, v39, v40);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\r\n");
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    {
      v46 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v46 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v99, v46);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DAEBE, v47, v48, 3u, (EVENT_DATA_DESCRIPTOR *)v98);
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
  }
  std::vector<std::wstring>::_Tidy((__int64 *)&v65);
  v80 = 0;
  lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()((__int64)&v78);
}
