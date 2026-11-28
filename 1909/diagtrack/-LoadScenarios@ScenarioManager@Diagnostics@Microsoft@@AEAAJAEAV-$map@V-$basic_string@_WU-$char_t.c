/*
 * XREFs of ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180112748
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011ACB8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Move_from@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x18001C198 (-_Move_from@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_2644da3379eb6e85b2e8a5dc90e4e72e__void_ @ 0x180021818 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_180021818.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_2f064312f20984696969a8c33c8f686f__void_ @ 0x180021848 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_180021848.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180053888 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800C167C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800C167C.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800D0840 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800D0840.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800E5070 (-erase@-$_Tree@V-$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVI.c)
 *     ?GetRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEBAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800F5068 (-GetRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEBAXAEAV-$map@V-$basic_.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x1801059FC (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_1801059FC.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180108BBC (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_180108BBC.c)
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010A754 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010B46C (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010B6AC (--4-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$a.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x18010D564 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180110410 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114258 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011B5E4 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?_Destroy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0@Z @ 0x18011BE54 (-_Destroy@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UD.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18011C714 (-clear@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allo_ea_18011C714.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18012EF3C (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180138798 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180138888 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013D44C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEBAC (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1801CCF5C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 *a2,
        __int64 a3)
{
  int v5; // r13d
  _QWORD *v6; // rcx
  __int64 (__fastcall ***v7)(); // rdx
  _QWORD *v8; // rcx
  _BYTE *v9; // rdx
  _QWORD *v10; // rcx
  _BYTE *v11; // rdx
  const GUID *v12; // r8
  const GUID *v13; // r9
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  _QWORD *i; // rbx
  _DWORD *v19; // rax
  int v20; // eax
  _QWORD *v21; // rbx
  __int64 v22; // r9
  char *v23; // rbx
  __int64 v24; // rcx
  __int64 *v25; // rdi
  __int64 v26; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef **v27; // rsi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v28; // r12
  const struct Microsoft::Diagnostics::ETWTriggerDef *v29; // rdi
  _DWORD *v30; // rbx
  __int64 NamespaceHash; // rdx
  __int64 v32; // rcx
  const char *v33; // r9
  int v34; // eax
  __int64 result; // rax
  __int64 cData; // [rsp+20h] [rbp-A98h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-A90h]
  char v38; // [rsp+30h] [rbp-A88h]
  int v39; // [rsp+34h] [rbp-A84h] BYREF
  char v40; // [rsp+38h] [rbp-A80h]
  _DWORD *v41; // [rsp+40h] [rbp-A78h]
  __int64 *v42[3]; // [rsp+48h] [rbp-A70h] BYREF
  __int128 v43; // [rsp+60h] [rbp-A58h] BYREF
  char *v44; // [rsp+70h] [rbp-A48h]
  __int128 v45; // [rsp+80h] [rbp-A38h] BYREF
  char *v46; // [rsp+90h] [rbp-A28h]
  __int128 v47; // [rsp+A0h] [rbp-A18h] BYREF
  char *v48; // [rsp+B0h] [rbp-A08h]
  int v49; // [rsp+C0h] [rbp-9F8h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-9F0h] BYREF
  _DWORD *v51; // [rsp+D0h] [rbp-9E8h] BYREF
  std::_Ref_count_base *v52; // [rsp+D8h] [rbp-9E0h]
  _Mtx_t v53; // [rsp+E0h] [rbp-9D8h] BYREF
  char v54; // [rsp+E8h] [rbp-9D0h]
  __int128 v55; // [rsp+F0h] [rbp-9C8h]
  __int128 v56; // [rsp+100h] [rbp-9B8h]
  __int128 v57; // [rsp+110h] [rbp-9A8h]
  __int128 v58; // [rsp+120h] [rbp-998h]
  __m128i v59; // [rsp+130h] [rbp-988h]
  __int64 v60[2]; // [rsp+140h] [rbp-978h] BYREF
  __int128 v61; // [rsp+150h] [rbp-968h] BYREF
  __int128 v62; // [rsp+160h] [rbp-958h] BYREF
  __int128 v63; // [rsp+170h] [rbp-948h] BYREF
  __int128 v64; // [rsp+180h] [rbp-938h] BYREF
  __int128 v65; // [rsp+190h] [rbp-928h] BYREF
  __int128 v66; // [rsp+1A0h] [rbp-918h] BYREF
  __m128i v67; // [rsp+1B0h] [rbp-908h] BYREF
  __int128 v68; // [rsp+1C0h] [rbp-8F8h] BYREF
  __int64 v69; // [rsp+1D0h] [rbp-8E8h] BYREF
  __int128 v70; // [rsp+1E0h] [rbp-8D8h] BYREF
  __int128 v71; // [rsp+1F0h] [rbp-8C8h] BYREF
  __int128 v72; // [rsp+200h] [rbp-8B8h] BYREF
  char *v73; // [rsp+210h] [rbp-8A8h]
  __int128 v74; // [rsp+220h] [rbp-898h] BYREF
  char *v75; // [rsp+230h] [rbp-888h]
  _QWORD v76[8]; // [rsp+240h] [rbp-878h] BYREF
  char v77[8]; // [rsp+280h] [rbp-838h] BYREF
  _QWORD *v78; // [rsp+288h] [rbp-830h]
  char v79[64]; // [rsp+2C0h] [rbp-7F8h] BYREF
  char v80[64]; // [rsp+300h] [rbp-7B8h] BYREF
  char v81[64]; // [rsp+340h] [rbp-778h] BYREF
  _QWORD v82[3]; // [rsp+380h] [rbp-738h] BYREF
  char v83[80]; // [rsp+398h] [rbp-720h] BYREF
  __int64 v84; // [rsp+3E8h] [rbp-6D0h] BYREF
  __int64 v85; // [rsp+3F0h] [rbp-6C8h]
  _BYTE v86[72]; // [rsp+400h] [rbp-6B8h] BYREF
  _BYTE v87[72]; // [rsp+448h] [rbp-670h] BYREF
  _BYTE v88[72]; // [rsp+490h] [rbp-628h] BYREF
  _QWORD v89[4]; // [rsp+4D8h] [rbp-5E0h] BYREF
  _QWORD v90[4]; // [rsp+4F8h] [rbp-5C0h] BYREF
  _QWORD v91[4]; // [rsp+518h] [rbp-5A0h] BYREF
  _BYTE v92[40]; // [rsp+538h] [rbp-580h] BYREF
  __int64 (__fastcall **v93)(); // [rsp+560h] [rbp-558h] BYREF
  __int128 v94; // [rsp+568h] [rbp-550h]
  char *v95; // [rsp+578h] [rbp-540h]
  __int64 (__fastcall ***v96)(); // [rsp+598h] [rbp-520h]
  _BYTE v97[56]; // [rsp+5A0h] [rbp-518h] BYREF
  _BYTE *v98; // [rsp+5D8h] [rbp-4E0h]
  _BYTE v99[56]; // [rsp+5E0h] [rbp-4D8h] BYREF
  _BYTE *v100; // [rsp+618h] [rbp-4A0h]
  int v101[246]; // [rsp+620h] [rbp-498h] BYREF
  char v102[56]; // [rsp+9F8h] [rbp-C0h] BYREF
  char v103[32]; // [rsp+A30h] [rbp-88h] BYREF
  char v104[32]; // [rsp+A50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AB8h] [rbp+0h]
  __int64 v106; // [rsp+AD0h] [rbp+18h] BYREF

  v106 = a3;
  v60[1] = -2LL;
  v5 = 0;
  v39 = 0;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v53,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
    Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v77);
    Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v77);
    v39 = dword_180386498;
    v61 = *(_OWORD *)&off_18029FE80;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v61) )
    {
      std::wstring::wstring((__int64)v89, (const void **)&off_18029FE90);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v89, 1);
      *(_QWORD *)&v47 = &v39;
      *((_QWORD *)&v47 + 1) = this;
      v48 = v77;
      v93 = off_180294698;
      v94 = v47;
      v95 = v77;
      v96 = &v93;
      memset_0(v86, 0, sizeof(v86));
      v62 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v6 = v89;
      if ( v89[3] >= 8uLL )
        v6 = (_QWORD *)v89[0];
      *(_QWORD *)&v55 = v6;
      *((_QWORD *)&v55 + 1) = v89[2];
      v47 = v55;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v47, &v62, (__int64)&v93, (__int64)v86);
      if ( v96 )
      {
        v7 = &v93;
        LOBYTE(v7) = v96 != &v93;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v96)[4])(v96, v7);
      }
      std::wstring::_Tidy_deallocate((__int64)v89);
    }
    if ( (v39 & 0x10) != 0 )
    {
      std::wstring::wstring((__int64)v91, (const void **)&off_18029FED0);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v91, 1);
      *(_QWORD *)&v45 = &v106;
      *((_QWORD *)&v45 + 1) = this;
      v46 = v77;
      v72 = v45;
      v73 = v77;
      std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_2f064312f20984696969a8c33c8f686f__void_(
        (__int64)v99,
        (__int64)&v72);
      memset_0(v87, 0, sizeof(v87));
      v63 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v8 = v91;
      if ( v91[3] >= 8uLL )
        v8 = (_QWORD *)v91[0];
      *(_QWORD *)&v56 = v8;
      *((_QWORD *)&v56 + 1) = v91[2];
      v64 = v56;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v64, &v63, (__int64)v99, (__int64)v87);
      if ( v100 )
      {
        v9 = v99;
        LOBYTE(v9) = v100 != v99;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v100 + 32LL))(v100, v9);
      }
      v45 = *(_OWORD *)&off_18029FE60;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v45) )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E1580, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v104);
      }
      else
      {
        std::wstring::wstring((__int64)v90, (const void **)&off_18029FE70);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v90, 1);
        *(_QWORD *)&v43 = &v106;
        *((_QWORD *)&v43 + 1) = this;
        v44 = v77;
        v74 = v43;
        v75 = v77;
        std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_2644da3379eb6e85b2e8a5dc90e4e72e__void_(
          (__int64)v97,
          (__int64)&v74);
        memset_0(v88, 0, sizeof(v88));
        v65 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
        v10 = v90;
        if ( v90[3] >= 8uLL )
          v10 = (_QWORD *)v90[0];
        *(_QWORD *)&v57 = v10;
        *((_QWORD *)&v57 + 1) = v90[2];
        v43 = v57;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v43, &v65, (__int64)v97, (__int64)v88);
        if ( v98 )
        {
          v11 = v97;
          LOBYTE(v11) = v98 != v97;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v98 + 32LL))(v98, v11);
        }
        std::wstring::_Tidy_deallocate((__int64)v90);
      }
      std::wstring::_Tidy_deallocate((__int64)v91);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4008uLL) )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E1540, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)v103);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180386460 + 128LL))(xmmword_180386460);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 77) + 40LL))(*((_QWORD *)this + 77));
    Microsoft::Diagnostics::ScenarioObjectCache::Clean(*((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180386460
                                                       + 1));
    Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies(
      this,
      (struct Microsoft::Diagnostics::ScenarioStorageState *)v77);
    std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Destroy(
      v16,
      *((_QWORD *)this + 78),
      *((_QWORD *)this + 79));
    *((_QWORD *)this + 79) = *((_QWORD *)this + 78);
    Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v77);
    if ( !*((_BYTE *)this + 595) )
    {
      v17 = v78;
      for ( i = (_QWORD *)*v78; i != v17; i = (_QWORD *)*i )
      {
        *(_QWORD *)&v58 = L"ScenarioRemoved_0";
        *((_QWORD *)&v58 + 1) = 17LL;
        v66 = v58;
        v40 = 0;
        v38 = 0;
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (unsigned int)v101,
          (unsigned int)&v66,
          0x1000000,
          0,
          cData,
          pData);
        v59.m128i_i64[0] = (__int64)L"ScenarioId";
        v59.m128i_i64[1] = 10LL;
        v67 = v59;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v101,
          (__int64)v102,
          &v67,
          (__int64)(i + 2));
        v68 = 0LL;
        v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v49,
                (__int64)&v68);
        v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v101,
                *v19);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1450LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
            (const char *)(unsigned int)v20);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v101);
      }
    }
    (*(void (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 77) + 16LL))(*((_QWORD *)this + 77), v79, v77);
    v76[0] = off_18029B240;
    v76[1] = this;
    v76[7] = v76;
    Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios(*(&xmmword_1803863A0 + 1), v76);
    v21 = (_QWORD *)((char *)xmmword_1803863B0 + 104);
    if ( a2 != (__int64 *)((char *)xmmword_1803863B0 + 104) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::clear(a2);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy_tag>(
        a2,
        v21,
        v38,
        v22);
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180386480 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::RemoteAggregatorManager::GetRegisteredForwarders(*((__int64 *)&xmmword_180386480 + 1), a2);
    v23 = (char *)this + 376;
    if ( (_QWORD *)((char *)this + 376) != v82 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)this + 376);
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>::_Move_from(
        (_QWORD *)this + 47,
        v82);
    }
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::operator=(
      (__int64)this + 248,
      (__int64)v80);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::operator=(
      (__int64)this + 312,
      (__int64)v81);
    v25 = (__int64 *)((char *)this + 400);
    if ( v25 != &v84 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::clear(v25);
      v26 = *v25;
      *v25 = v84;
      v84 = v26;
      v24 = v25[1];
      v25[1] = v85;
      v85 = v24;
    }
    v27 = *(const struct Microsoft::Diagnostics::ETWTriggerDef ***)v23;
    v28 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)v23 + 1);
    while ( v27 != v28 )
    {
      v29 = *v27;
      if ( !*((_BYTE *)*v27 + 48) )
      {
        (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerDef *, _BYTE *))(*(_QWORD *)v29 + 80LL))(
          *v27,
          v92);
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
          a2,
          &v50,
          (__int64)v92);
        if ( v50 == *a2 )
        {
          v30 = operator new(0xA0uLL);
          v41 = v30;
          v30[2] = 1;
          v30[3] = 1;
          *(_QWORD *)v30 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
          Microsoft::Diagnostics::ETWForwarder::ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)(v30 + 4), v29, 0);
          v5 |= 1u;
          v51 = v30 + 4;
          v52 = (std::_Ref_count_base *)v30;
          std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring const &,>(
            a2,
            (__int64)&v69,
            (__int64)v92);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)(v69 + 64),
            (__int64 *)&v51);
          if ( v52 )
            std::_Ref_count_base::_Decref(v52);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ETWTriggerDef *))(**(_QWORD **)(v50 + 64)
                                                                                               + 8LL))(
            *(_QWORD *)(v50 + 64),
            v29);
        }
        std::wstring::_Tidy_deallocate((__int64)v92);
      }
      v27 += 2;
    }
    Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(v24, v42, (__int64)v83);
    v70 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
    v71 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
    NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v71, &v70);
    Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v32, NamespaceHash, v42);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::erase(
      v42,
      v60,
      *v42[0],
      v42[0]);
    std::_Deallocate<16,0>(v42[0], 0x40uLL);
    Microsoft::Diagnostics::ScenarioStorageState::~ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v77);
    if ( v54 )
    {
      v34 = _Mtx_unlock(v53);
      if ( v34 )
        std::_Throw_C_error(v34);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5E4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v33);
  }
  return result;
}
