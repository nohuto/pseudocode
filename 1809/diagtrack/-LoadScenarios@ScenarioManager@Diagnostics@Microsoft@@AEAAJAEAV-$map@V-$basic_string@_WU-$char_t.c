/*
 * XREFs of ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B2A4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Move_from@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x18001C6EC (-_Move_from@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_6aaa73228e57f784d7ea0a948aeb3c82__void_ @ 0x18002108C (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_18002108C.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_7931509198554d02caf1646c4c1e4d02__void_ @ 0x1800210BC (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_1800210BC.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_bbefff4cc4426cc9c62c409ad1fa3548__void_ @ 0x180021130 (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_180021130.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180094C88 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BD4B0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800BD4B0.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800CDA4C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800CDA4C.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x180107808 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_180107808.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18010A58C (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_18010A58C.c)
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C0A8 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010CD28 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010CF44 (--4-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$a.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x18010E9E4 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180110D34 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114DB4 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011BBA4 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?_Destroy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0@Z @ 0x18011C3B0 (-_Destroy@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UD.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18012E9E8 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180136174 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180136264 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013AA8C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1801C69CC (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 *a2,
        __int64 a3)
{
  int v5; // r13d
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // rdx
  const GUID *v12; // r8
  const GUID *v13; // r9
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  _QWORD *i; // rbx
  _DWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  int v22; // eax
  _QWORD *v23; // rbx
  __int64 v24; // r9
  __int64 v25; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef **v26; // rsi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v27; // r12
  const struct Microsoft::Diagnostics::ETWTriggerDef *v28; // rdi
  _DWORD *v29; // rbx
  __int64 NamespaceHash; // rdx
  __int64 v31; // rcx
  const char *v32; // r9
  int v33; // eax
  __int64 result; // rax
  std::_Ref_count_base *v35[2]; // [rsp+30h] [rbp-6B8h] BYREF
  char *v36; // [rsp+40h] [rbp-6A8h]
  _DWORD v37[4]; // [rsp+50h] [rbp-698h] BYREF
  __m128i v38; // [rsp+60h] [rbp-688h] BYREF
  char *v39; // [rsp+70h] [rbp-678h]
  char v40; // [rsp+80h] [rbp-668h]
  __int64 v41; // [rsp+88h] [rbp-660h] BYREF
  __m128i v42; // [rsp+90h] [rbp-658h] BYREF
  __int64 *v43[2]; // [rsp+A0h] [rbp-648h] BYREF
  _Mtx_t v44; // [rsp+B0h] [rbp-638h] BYREF
  char v45; // [rsp+B8h] [rbp-630h]
  __int64 v46; // [rsp+C0h] [rbp-628h]
  _BYTE v47[72]; // [rsp+C8h] [rbp-620h] BYREF
  char v48[8]; // [rsp+110h] [rbp-5D8h] BYREF
  _QWORD *v49; // [rsp+118h] [rbp-5D0h]
  char v50[64]; // [rsp+150h] [rbp-598h] BYREF
  char v51[64]; // [rsp+190h] [rbp-558h] BYREF
  char v52[64]; // [rsp+1D0h] [rbp-518h] BYREF
  _QWORD v53[3]; // [rsp+210h] [rbp-4D8h] BYREF
  char v54[88]; // [rsp+228h] [rbp-4C0h] BYREF
  WCHAR pData[8]; // [rsp+280h] [rbp-468h] BYREF
  std::_Ref_count_base *v56; // [rsp+290h] [rbp-458h]
  unsigned __int64 v57; // [rsp+298h] [rbp-450h]
  WCHAR *v58; // [rsp+2B8h] [rbp-430h]
  __int64 v59[2]; // [rsp+2C0h] [rbp-428h] BYREF
  std::_Ref_count_base *v60; // [rsp+2D0h] [rbp-418h]
  unsigned __int64 v61; // [rsp+2D8h] [rbp-410h]
  __int64 *v62; // [rsp+2F8h] [rbp-3F0h]
  _BYTE v63[56]; // [rsp+300h] [rbp-3E8h] BYREF
  _BYTE *v64; // [rsp+338h] [rbp-3B0h]
  char v65; // [rsp+340h] [rbp-3A8h]
  _BYTE v66[784]; // [rsp+350h] [rbp-398h] BYREF
  char v67[64]; // [rsp+660h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6E8h] [rbp+0h]
  __int64 v69; // [rsp+700h] [rbp+18h] BYREF

  v69 = a3;
  v46 = -2LL;
  v5 = 0;
  v37[0] = 0;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v44,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
    Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v48);
    Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v48);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v37, 0);
    *(_OWORD *)v35 = *(_OWORD *)&off_180267FB0;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__m128i *)v35) )
    {
      v56 = 0LL;
      v57 = 7LL;
      pData[0] = 0;
      std::wstring::assign((char *)pData, L"%DiagtrackStorageRoot%\\DownloadedScenarios", 0x2AuLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(pData, 1);
      v38.m128i_i64[0] = (__int64)v37;
      v38.m128i_i64[1] = (__int64)this;
      v39 = v48;
      *(__m128i *)v35 = v38;
      v36 = v48;
      std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_6aaa73228e57f784d7ea0a948aeb3c82__void_(
        (__int64)v59,
        (__int64)v35);
      memset_0(v63, 0, 0x48uLL);
      v63[0] = 0;
      v65 = 0;
      v42 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v6 = (std::_Ref_count_base *)pData;
      if ( v57 >= 8 )
        v6 = *(std::_Ref_count_base **)pData;
      v35[0] = v6;
      v35[1] = v56;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v35,
        &v42,
        (__int64)v59,
        (__int64)v63);
      if ( v62 )
      {
        LOBYTE(v7) = v62 != v59;
        (*(void (__fastcall **)(__int64 *, __int64))(*v62 + 32))(v62, v7);
      }
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    if ( (v37[0] & 0x10) != 0 )
    {
      v60 = 0LL;
      v61 = 7LL;
      LOWORD(v59[0]) = 0;
      std::wstring::assign((char *)v59, L"%DiagtrackStorageRoot%\\Sideload", 0x1FuLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v59, 1);
      v38.m128i_i64[0] = (__int64)&v69;
      v38.m128i_i64[1] = (__int64)this;
      v39 = v48;
      *(__m128i *)v35 = v38;
      v36 = v48;
      std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_7931509198554d02caf1646c4c1e4d02__void_(
        (__int64)pData,
        (__int64)v35);
      memset_0(v63, 0, 0x48uLL);
      v63[0] = 0;
      v65 = 0;
      v42 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v8 = (std::_Ref_count_base *)v59;
      if ( v61 >= 8 )
        v8 = (std::_Ref_count_base *)v59[0];
      v35[0] = v8;
      v35[1] = v60;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v35,
        &v42,
        (__int64)pData,
        (__int64)v63);
      if ( v58 )
      {
        LOBYTE(v9) = v58 != pData;
        (*(void (__fastcall **)(WCHAR *, __int64))(*(_QWORD *)v58 + 32LL))(v58, v9);
      }
      *(_OWORD *)v35 = *(_OWORD *)&off_180267FA0;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__m128i *)v35) )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B2292, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      else
      {
        v56 = 0LL;
        v57 = 7LL;
        pData[0] = 0;
        std::wstring::assign((char *)pData, L"%DiagtrackStorageRoot%\\SoftLanding", 0x22uLL);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(pData, 1);
        v38.m128i_i64[0] = (__int64)&v69;
        v38.m128i_i64[1] = (__int64)this;
        v39 = v48;
        *(__m128i *)v35 = v38;
        v36 = v48;
        std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_bbefff4cc4426cc9c62c409ad1fa3548__void_(
          (__int64)v63,
          (__int64)v35);
        memset_0(v47, 0, sizeof(v47));
        v47[0] = 0;
        v47[64] = 0;
        v42 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
        v10 = (std::_Ref_count_base *)pData;
        if ( v57 >= 8 )
          v10 = *(std::_Ref_count_base **)pData;
        v35[0] = v10;
        v35[1] = v56;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
          (__int128 *)v35,
          &v42,
          (__int64)v63,
          (__int64)v47);
        if ( v64 )
        {
          LOBYTE(v11) = v64 != v63;
          (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v64 + 32LL))(v64, v11);
        }
        std::wstring::_Tidy_deallocate((__int64)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)v59);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4008uLL) )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B2252, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)v59);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 128LL))(*((_QWORD *)&xmmword_180345060 + 1));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 76) + 40LL))(*((_QWORD *)this + 76));
    Microsoft::Diagnostics::ScenarioObjectCache::Clean(xmmword_180345070);
    Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies(
      this,
      (struct Microsoft::Diagnostics::ScenarioStorageState *)v48);
    std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Destroy(
      v16,
      *((_QWORD *)this + 77),
      *((_QWORD *)this + 78));
    *((_QWORD *)this + 78) = *((_QWORD *)this + 77);
    Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v48);
    if ( !*((_BYTE *)this + 587) )
    {
      v17 = v49;
      for ( i = (_QWORD *)*v49; i != v17; i = (_QWORD *)*i )
      {
        v35[0] = (std::_Ref_count_base *)L"ScenarioRemoved_0";
        v35[1] = (std::_Ref_count_base *)17;
        v38 = *(__m128i *)v35;
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v66,
          (__int128 *)v38.m128i_i8,
          0x1000000LL,
          0x800000000000LL,
          0,
          0,
          L"ScenarioRemoved_0",
          17LL);
        v42.m128i_i64[0] = (__int64)L"ScenarioId";
        v42.m128i_i64[1] = 10LL;
        v38 = v42;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v66,
          (__int64)v67,
          &v38,
          (__int64)(i + 2));
        v38 = 0LL;
        v19 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)&v41,
                          (unsigned __int8 **)&v38);
        v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v66,
                *v19,
                v20,
                v21);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1393LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
            (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v66);
      }
    }
    (*(void (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 76) + 16LL))(*((_QWORD *)this + 76), v50, v48);
    v59[0] = (__int64)off_18026BB78;
    v59[1] = (__int64)this;
    v62 = v59;
    Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios(*(&xmmword_180344FA0 + 1), v59);
    v23 = (_QWORD *)((char *)xmmword_180344FB0 + 104);
    if ( a2 != (__int64 *)((char *)xmmword_180344FB0 + 104) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::clear(a2);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy_tag>(
        a2,
        v23,
        v40,
        v24);
    }
    if ( (_QWORD *)((char *)this + 376) != v53 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)this + 376);
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>::_Move_from(
        (_QWORD *)this + 47,
        v53);
    }
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::operator=(
      (__int64)this + 248,
      (__int64)v51);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::operator=(
      (__int64)this + 312,
      (__int64)v52);
    v26 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 47);
    v27 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 48);
    while ( v26 != v27 )
    {
      v28 = *v26;
      if ( !*((_BYTE *)*v26 + 48) )
      {
        (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerDef *, __int64 *))(*(_QWORD *)v28 + 80LL))(
          *v26,
          v59);
        std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
          a2,
          &v41,
          v59);
        if ( v41 == *a2 )
        {
          v29 = operator new(0xA0uLL);
          v42.m128i_i64[0] = (__int64)v29;
          v29[2] = 1;
          v29[3] = 1;
          *(_QWORD *)v29 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
          Microsoft::Diagnostics::ETWForwarder::ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)(v29 + 4), v28, 0);
          v5 |= 1u;
          v35[0] = (std::_Ref_count_base *)(v29 + 4);
          v35[1] = (std::_Ref_count_base *)v29;
          std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>::_Try_emplace<std::wstring const &,>(
            a2,
            (__int64)&v38,
            v59);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)(v38.m128i_i64[0] + 64),
            (__int64 *)v35);
          if ( v35[1] )
            std::_Ref_count_base::_Decref(v35[1]);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ETWTriggerDef *))(**(_QWORD **)(v41 + 64)
                                                                                               + 8LL))(
            *(_QWORD *)(v41 + 64),
            v28);
        }
        std::wstring::_Tidy_deallocate((__int64)v59);
      }
      v26 += 2;
    }
    Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(v25, v43, (__int64)v54);
    v38 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
    *(_OWORD *)v35 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
    NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(v35, &v38);
    Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v31, NamespaceHash, v43);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
      v43,
      v42.m128i_i64,
      *v43[0],
      v43[0]);
    std::_Deallocate<16,0>(v43[0], (const struct std::nothrow_t *)0x40);
    Microsoft::Diagnostics::ScenarioStorageState::~ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v48);
    if ( v45 )
    {
      v33 = _Mtx_unlock(v44);
      if ( v33 )
        std::_Throw_C_error(v33);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5A4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v32);
  }
  return result;
}
