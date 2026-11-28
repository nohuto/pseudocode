/*
 * XREFs of ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180065400
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801E99EC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800241C8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x180065388 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnosti.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180065FB4 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x1800664B4 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18006653C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18006660C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006664C (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x180066780 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180066E5C (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180066FAC (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x180067274 (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800672AC (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18006731C (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180067A20 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800703F4 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800802A4 (--A-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VIForwar.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18008C618 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x1800A1144 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E94D8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800FCD80 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     _lambda_82362652e4be1758260dec81e04c469d_::_lambda_82362652e4be1758260dec81e04c469d_ @ 0x1801BC510 (_lambda_82362652e4be1758260dec81e04c469d_--_lambda_82362652e4be1758260dec81e04c469d_.c)
 *     ?GetRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEBAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1801DBF18 (-GetRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEBAXAEAV-$map@V-$basic_.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_3020a497da58142281b768ca6c2af5f3__void_ @ 0x1801E22EC (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1801E22EC.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_69d007eee302f91386e3b049c5d45bbf__void_ @ 0x1801E231C (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1801E231C.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_82362652e4be1758260dec81e04c469d__void_ @ 0x1801E23B4 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_1801E23B4.c)
 *     ?_Move_assign@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1801EAB38 (-_Move_assign@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULes.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios(
        Microsoft::Diagnostics::ScenarioManager *this,
        Microsoft::Diagnostics::ScenarioCounterStorage *a2,
        __int64 a3)
{
  int v5; // r12d
  std::_Mutex_base *v6; // rcx
  char *v7; // rbx
  __int64 v8; // r8
  char *v9; // rsi
  char *v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v12; // r15
  _QWORD *v13; // rax
  __int64 v14; // rsi
  __int64 *v15; // rdx
  __int64 *v16; // rcx
  __int64 *v17; // rax
  char *v18; // r9
  char **v19; // rax
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r11
  int v22; // r10d
  signed __int64 v23; // r9
  __int64 NamespaceHash; // rax
  __int64 v25; // rcx
  const char *v26; // r9
  __int64 result; // rax
  bool v28; // sf
  _QWORD *v29; // rax
  unsigned __int64 v30; // r11
  char **v31; // r10
  unsigned __int64 v32; // r9
  int v33; // ecx
  signed __int64 v34; // r10
  bool v35; // sf
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rax
  char **v39; // rax
  _BYTE *v40; // rdx
  __int64 v41; // rax
  char **v42; // rax
  _BYTE *v43; // rdx
  __int64 v44; // rax
  char **v45; // rax
  _BYTE *v46; // rdx
  _QWORD *v47; // rsi
  _QWORD *i; // rbx
  int v49; // eax
  _QWORD *v50; // rbx
  int v51; // [rsp+40h] [rbp-A38h] BYREF
  _QWORD *v52; // [rsp+48h] [rbp-A30h]
  char v53; // [rsp+50h] [rbp-A28h]
  _QWORD v54[2]; // [rsp+58h] [rbp-A20h] BYREF
  std::_Mutex_base *v55; // [rsp+68h] [rbp-A10h]
  char v56; // [rsp+70h] [rbp-A08h]
  __int128 v57; // [rsp+80h] [rbp-9F8h] BYREF
  __int128 v58; // [rsp+90h] [rbp-9E8h]
  __int128 v59; // [rsp+A0h] [rbp-9D8h]
  __int128 v60; // [rsp+B0h] [rbp-9C8h]
  __int128 v61; // [rsp+C0h] [rbp-9B8h]
  __int128 v62; // [rsp+D0h] [rbp-9A8h]
  __int128 v63; // [rsp+E0h] [rbp-998h] BYREF
  __int128 v64; // [rsp+F0h] [rbp-988h] BYREF
  __int128 v65; // [rsp+100h] [rbp-978h] BYREF
  __int128 v66; // [rsp+110h] [rbp-968h] BYREF
  __int128 v67; // [rsp+120h] [rbp-958h] BYREF
  __int128 v68; // [rsp+130h] [rbp-948h] BYREF
  __int128 v69; // [rsp+140h] [rbp-938h] BYREF
  _OWORD v70[3]; // [rsp+150h] [rbp-928h] BYREF
  char v71[8]; // [rsp+180h] [rbp-8F8h] BYREF
  std::_Ref_count_base *v72; // [rsp+188h] [rbp-8F0h]
  __int128 v73; // [rsp+190h] [rbp-8E8h] BYREF
  __int128 v74; // [rsp+1A0h] [rbp-8D8h] BYREF
  __int64 v75; // [rsp+1B0h] [rbp-8C8h]
  __int128 v76; // [rsp+1C0h] [rbp-8B8h] BYREF
  __int64 v77; // [rsp+1D0h] [rbp-8A8h]
  __int128 v78; // [rsp+1E0h] [rbp-898h] BYREF
  __int64 v79; // [rsp+1F0h] [rbp-888h]
  _QWORD v80[8]; // [rsp+200h] [rbp-878h] BYREF
  char v81[8]; // [rsp+240h] [rbp-838h] BYREF
  _QWORD *v82; // [rsp+248h] [rbp-830h]
  char v83[64]; // [rsp+280h] [rbp-7F8h] BYREF
  _BYTE v84[64]; // [rsp+2C0h] [rbp-7B8h] BYREF
  _BYTE v85[64]; // [rsp+300h] [rbp-778h] BYREF
  __int128 v86; // [rsp+340h] [rbp-738h] BYREF
  __int64 v87; // [rsp+350h] [rbp-728h]
  char v88[80]; // [rsp+358h] [rbp-720h] BYREF
  _BYTE v89[24]; // [rsp+3A8h] [rbp-6D0h] BYREF
  char v90[24]; // [rsp+3C0h] [rbp-6B8h] BYREF
  char v91[24]; // [rsp+3D8h] [rbp-6A0h] BYREF
  char v92[24]; // [rsp+3F0h] [rbp-688h] BYREF
  _BYTE v93[72]; // [rsp+408h] [rbp-670h] BYREF
  _BYTE v94[72]; // [rsp+450h] [rbp-628h] BYREF
  _BYTE v95[72]; // [rsp+498h] [rbp-5E0h] BYREF
  char *v96[2]; // [rsp+4E0h] [rbp-598h] BYREF
  unsigned __int64 v97; // [rsp+4F0h] [rbp-588h]
  unsigned __int64 v98; // [rsp+4F8h] [rbp-580h]
  char *v99[4]; // [rsp+500h] [rbp-578h] BYREF
  char *v100[4]; // [rsp+520h] [rbp-558h] BYREF
  char *v101[4]; // [rsp+540h] [rbp-538h] BYREF
  _BYTE v102[56]; // [rsp+560h] [rbp-518h] BYREF
  _BYTE *v103; // [rsp+598h] [rbp-4E0h]
  _BYTE v104[56]; // [rsp+5A0h] [rbp-4D8h] BYREF
  _BYTE *v105; // [rsp+5D8h] [rbp-4A0h]
  _BYTE v106[56]; // [rsp+5E0h] [rbp-498h] BYREF
  _BYTE *v107; // [rsp+618h] [rbp-460h]
  _BYTE v108[573]; // [rsp+620h] [rbp-458h] BYREF
  char v109; // [rsp+85Dh] [rbp-21Bh]
  void **v110; // [rsp+968h] [rbp-110h]
  char *v111; // [rsp+978h] [rbp-100h] BYREF
  char *v112; // [rsp+9B8h] [rbp-C0h] BYREF
  char v113; // [rsp+9F8h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A78h] [rbp+0h]
  __int64 v115; // [rsp+A90h] [rbp+18h] BYREF

  v115 = a3;
  v5 = 0;
  v51 = 0;
  v6 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136);
  v55 = v6;
  v56 = 0;
  try
  {
    std::_Mutex_base::lock(v6);
    v56 = 1;
    Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v81);
    Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v81);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v51, 0);
    v63 = *(_OWORD *)&off_1802CFB38;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v63) )
    {
      std::wstring::wstring(v99, (__m128i *)&off_1802CFF28);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v99, 1);
      memset_0(v93, 0, sizeof(v93));
      v44 = lambda_82362652e4be1758260dec81e04c469d_::_lambda_82362652e4be1758260dec81e04c469d_(v90, &v51, this, v81);
      v74 = *(_OWORD *)v44;
      v75 = *(_QWORD *)(v44 + 16);
      std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_82362652e4be1758260dec81e04c469d__void_(
        v102,
        &v74);
      v45 = v99;
      if ( v99[3] >= (char *)8 )
        v45 = (char **)v99[0];
      *(_QWORD *)&v58 = v45;
      *((char **)&v58 + 1) = v99[2];
      v64 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v65 = v58;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v65, &v64, v102, v93);
      if ( v103 )
      {
        v46 = v102;
        LOBYTE(v46) = v103 != v102;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v103 + 32LL))(v103, v46);
      }
      std::wstring::_Tidy_deallocate(v99);
    }
    if ( (v51 & 0x10) != 0 )
    {
      std::wstring::wstring(v101, (__m128i *)&off_1802CFC58);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v101, 1);
      memset_0(v94, 0, sizeof(v94));
      v38 = lambda_82362652e4be1758260dec81e04c469d_::_lambda_82362652e4be1758260dec81e04c469d_(v91, &v115, this, v81);
      v76 = *(_OWORD *)v38;
      v77 = *(_QWORD *)(v38 + 16);
      std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_69d007eee302f91386e3b049c5d45bbf__void_(
        v104,
        &v76);
      v39 = v101;
      if ( v101[3] >= (char *)8 )
        v39 = (char **)v101[0];
      *(_QWORD *)&v59 = v39;
      *((char **)&v59 + 1) = v101[2];
      v66 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v67 = v59;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v67, &v66, v104, v94);
      if ( v105 )
      {
        v40 = v104;
        LOBYTE(v40) = v105 != v104;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v105 + 32LL))(v105, v40);
      }
      v68 = *(_OWORD *)&off_1802CFC68;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v68) )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_18032B51A);
      }
      else
      {
        std::wstring::wstring(v100, (__m128i *)&off_1802CFC38);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v100, 1);
        memset_0(v95, 0, sizeof(v95));
        v41 = lambda_82362652e4be1758260dec81e04c469d_::_lambda_82362652e4be1758260dec81e04c469d_(v92, &v115, this, v81);
        v78 = *(_OWORD *)v41;
        v79 = *(_QWORD *)(v41 + 16);
        std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_3020a497da58142281b768ca6c2af5f3__void_(
          v106,
          &v78);
        v42 = v100;
        if ( v100[3] >= (char *)8 )
          v42 = (char **)v100[0];
        *(_QWORD *)&v60 = v42;
        *((char **)&v60 + 1) = v100[2];
        v69 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
        v70[0] = v60;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v70, &v69, v106, v95);
        if ( v107 )
        {
          v43 = v106;
          LOBYTE(v43) = v107 != v106;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v107 + 32LL))(v107, v43);
        }
        std::wstring::_Tidy_deallocate(v100);
      }
      std::wstring::_Tidy_deallocate(v101);
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16392LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032B4DA);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180385AD0 + 1) + 128LL))(*((_QWORD *)&xmmword_180385AD0 + 1));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 77) + 40LL))(*((_QWORD *)this + 77));
    Microsoft::Diagnostics::ScenarioObjectCache::Clean(xmmword_180385AE0);
    Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies(
      this,
      (struct Microsoft::Diagnostics::ScenarioStorageState *)v81);
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(*((Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)this + 78));
    *((_QWORD *)this + 79) = *((_QWORD *)this + 78);
    Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v81);
    if ( !*((_BYTE *)this + 596) )
    {
      v47 = v82;
      for ( i = (_QWORD *)*v82; i != v47; i = (_QWORD *)*i )
      {
        *(_QWORD *)&v61 = L"ScenarioRemoved_0";
        *((_QWORD *)&v61 + 1) = 17LL;
        v70[1] = v61;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v108,
          0,
          0,
          0,
          1);
        v5 |= 1u;
        v109 |= 0x10u;
        *(_QWORD *)&v62 = L"ScenarioId";
        *((_QWORD *)&v62 + 1) = 10LL;
        v70[2] = v62;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v108, (unsigned int)&v113);
        LODWORD(v52) = 0;
        v49 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v108);
        if ( v49 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5D9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
            (const char *)(unsigned int)v49);
        std::wstring::_Tidy_deallocate(&v112);
        v110 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate(&v111);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v108);
      }
    }
    (*(void (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 77) + 16LL))(*((_QWORD *)this + 77), v83, v81);
    v80[0] = off_1802CFB48;
    v80[1] = this;
    v80[7] = v80;
    Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios(xmmword_180385A20, v80);
    v7 = (char *)*(&xmmword_180385A20 + 1) + 104;
    if ( a2 != (Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)*(&xmmword_180385A20 + 1) + 104) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(a2);
      LOBYTE(v8) = v53;
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy_tag>(
        a2,
        v7,
        v8);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385B00, 0LL, 0LL) )
      Microsoft::Diagnostics::RemoteAggregatorManager::GetRegisteredForwarders(xmmword_180385B00, a2);
    v9 = (char *)this + 376;
    if ( (__int128 *)((char *)this + 376) != &v86 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)this + 376);
      *(_OWORD *)v9 = v86;
      *((_QWORD *)this + 49) = v87;
      v86 = 0LL;
      v87 = 0LL;
    }
    if ( (char *)this + 248 != v84 )
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Move_assign(
        (char *)this + 248,
        v84);
    v10 = (char *)this + 312;
    if ( (char *)this + 312 != v85 )
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Move_assign(
        v10,
        v85);
    v11 = (_QWORD *)((char *)this + 400);
    if ( v11 != (_QWORD *)v89 )
    {
      v50 = (_QWORD *)*v11;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>,void *>>>(
        v11,
        v11,
        *(_QWORD *)(*v11 + 8LL));
      v50[1] = v50;
      *v50 = v50;
      v50[2] = v50;
      v11[1] = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
        v11,
        v89);
    }
    v12 = *(_QWORD **)v9;
    v13 = (_QWORD *)*((_QWORD *)v9 + 1);
    v52 = v13;
    while ( v12 != v13 )
    {
      v14 = *v12;
      if ( *(_BYTE *)(*v12 + 48LL) )
        goto LABEL_63;
      (*(void (__fastcall **)(_QWORD, char **))(*(_QWORD *)v14 + 80LL))(*v12, v96);
      v15 = *(__int64 **)a2;
      v16 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
      v17 = *(__int64 **)a2;
      if ( *((_BYTE *)v16 + 25) )
        goto LABEL_46;
      do
      {
        v18 = (char *)(v16 + 4);
        v19 = v96;
        if ( v98 >= 8 )
          v19 = (char **)v96[0];
        v20 = v16[6];
        if ( (unsigned __int64)v16[7] >= 8 )
          v18 = *(char **)v18;
        v21 = v97;
        if ( v97 >= v20 )
          v21 = v16[6];
        v22 = 0;
        if ( v21 )
        {
          v23 = v18 - (char *)v19;
          while ( 1 )
          {
            if ( *(_WORD *)((char *)v19 + v23) < *(_WORD *)v19 )
            {
              v22 = -1;
              goto LABEL_38;
            }
            if ( *(_WORD *)((char *)v19 + v23) > *(_WORD *)v19 )
              break;
            if ( v21 == 1 )
              goto LABEL_38;
            --v21;
            v19 = (char **)((char *)v19 + 2);
          }
          v22 = 1;
        }
LABEL_38:
        v28 = v22 < 0;
        if ( v22 )
          goto LABEL_39;
        if ( v20 < v97 )
        {
LABEL_40:
          v16 = (__int64 *)v16[2];
          continue;
        }
        if ( v20 <= v97 )
        {
          v28 = 0;
LABEL_39:
          if ( v28 )
            goto LABEL_40;
        }
        v15 = v16;
        v16 = (__int64 *)*v16;
      }
      while ( !*((_BYTE *)v16 + 25) );
      v17 = *(__int64 **)a2;
LABEL_46:
      if ( v15 == v17 )
        goto LABEL_59;
      v29 = v15 + 4;
      v30 = v15[6];
      if ( (unsigned __int64)v15[7] >= 8 )
        v29 = (_QWORD *)*v29;
      v31 = v96;
      if ( v98 >= 8 )
        v31 = (char **)v96[0];
      v32 = v15[6];
      if ( v30 >= v97 )
        v32 = v97;
      v33 = 0;
      if ( v32 )
      {
        v34 = (char *)v31 - (char *)v29;
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v29 + v34) < *(_WORD *)v29 )
          {
            v33 = -1;
            goto LABEL_65;
          }
          if ( *(_WORD *)((char *)v29 + v34) > *(_WORD *)v29 )
            break;
          if ( v32 == 1 )
            goto LABEL_65;
          --v32;
          v29 = (_QWORD *)((char *)v29 + 2);
        }
        v33 = 1;
      }
LABEL_65:
      v35 = v33 < 0;
      if ( !v33 )
      {
        if ( v97 >= v30 )
        {
          if ( v97 <= v30 )
          {
            v35 = 0;
            goto LABEL_66;
          }
          goto LABEL_73;
        }
LABEL_67:
        v17 = *(__int64 **)a2;
LABEL_59:
        v15 = v17;
        goto LABEL_60;
      }
LABEL_66:
      if ( v35 )
        goto LABEL_67;
LABEL_73:
      v17 = *(__int64 **)a2;
LABEL_60:
      if ( v15 == v17 )
      {
        v36 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef const &>(
                v71,
                v14,
                v97);
        v37 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::operator[](a2, v96);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v37,
          v36);
        if ( v72 )
          std::_Ref_count_base::_Decref(v72);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int64, unsigned __int64))(*(_QWORD *)v15[8] + 8LL))(v15[8], v14, v97);
      }
      std::wstring::_Tidy_deallocate(v96);
      v13 = v52;
LABEL_63:
      v12 += 2;
    }
    Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(v10, v54, v88);
    v57 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
    v73 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
    NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v73, &v57);
    Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v25, NamespaceHash, v54);
    std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>,void *>>>(
      (__int64)v54,
      (__int64)v54,
      *(__int64 **)(v54[0] + 8LL));
    std::_Deallocate<16,0>(v54[0], 64LL);
    Microsoft::Diagnostics::ScenarioStorageState::~ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v81);
    if ( v56 )
      std::_Mutex_base::unlock(v55);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x613,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v26);
  }
  return result;
}
