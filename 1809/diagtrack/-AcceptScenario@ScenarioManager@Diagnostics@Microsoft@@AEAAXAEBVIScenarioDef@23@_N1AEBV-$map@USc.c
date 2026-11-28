/*
 * XREFs of ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18010D510
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180110D34 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1801165A0 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800CDEF4 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DCC48 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F824C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F88AC (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18010756C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAPEBVITriggerDef@Diagnostic_ea_18010756C.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180107D18 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$sh.c)
 *     ??$_Insert@AEAU?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@1@@Z @ 0x180108B7C (--$_Insert@AEAU-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$alloca.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180109EA0 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$construct@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x18010A8A8 (--$construct@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allo.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18010A9D0 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@.c)
 *     ??$emplace@AEBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18010AAB0 (--$emplace@AEBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@-$_Has.c)
 *     ?ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBVIScenarioDef@23@AEBUScenarioStorageState@23@AEA_NAEAVScenarioActivityState@23@@Z @ 0x180114A74 (-ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA-AV-$_List_const_iterator@V-.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x180114ADC (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z @ 0x180115C54 (-RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z.c)
 *     ?TryConvertScenarioDbObjectTypeToActionType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA?AV?$optional@VActionType@Diagnostics@Microsoft@@@std@@VScenarioDbObjectType@23@@Z @ 0x180118490 (-TryConvertScenarioDbObjectTypeToActionType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA-AV-$o.c)
 *     ?TryConvertScenarioDbObjectTypeToTriggerType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA?AV?$optional@VTriggerType@Diagnostics@Microsoft@@@std@@VScenarioDbObjectType@23@@Z @ 0x180118660 (-TryConvertScenarioDbObjectTypeToTriggerType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA-AV-$.c)
 *     ?CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18014AFD4 (-CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@.c)
 *     ?CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18014B098 (-CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::ScenarioManager::AcceptScenario(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        char a3,
        char a4,
        __int64 **a5,
        __int64 a6)
{
  __int64 *v7; // rbx
  __int64 v8; // r9
  Microsoft::Diagnostics::ScenarioStateModelDef *v9; // r12
  std::_Ref_count_base *v10; // r15
  __int64 v11; // r9
  __int64 v12; // r9
  volatile signed __int32 *v13; // rax
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  volatile signed __int32 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rax
  int v21; // ecx
  std::_Ref_count_base *v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  _QWORD **v27; // rcx
  _QWORD **v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 ***v31; // rsi
  _OWORD *v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 **v35; // rcx
  __int64 **v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int64 ***v39; // rsi
  _OWORD *v40; // rax
  __int64 v41; // r8
  __int64 v42; // rax
  Microsoft::Diagnostics::TraceManager *v43; // rdi
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 **j; // rsi
  __int64 *v47; // rdi
  __int64 v48; // rbx
  __int64 v49; // rax
  _OWORD *v50; // rax
  _OWORD *v51; // rax
  __int64 v52; // rbx
  int v53; // ecx
  Microsoft::Diagnostics::ScenarioManager *v54; // rcx
  int v55; // eax
  __int64 v56; // rax
  __int128 *v57; // rax
  _DWORD *v58; // rax
  __int64 v59; // r8
  const char *v60; // r9
  int v61; // eax
  int v62; // ebx
  __int64 v63; // rdx
  LPCGUID v64; // r8
  LPCGUID v65; // r9
  int v66[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v67; // [rsp+50h] [rbp-B8h] BYREF
  std::_Ref_count_base *i; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::ScenarioStateModelDef *v69[2]; // [rsp+60h] [rbp-A8h]
  std::_Ref_count_base *v70[2]; // [rsp+70h] [rbp-98h] BYREF
  std::_Ref_count_base *v71; // [rsp+80h] [rbp-88h]
  __int64 *v72; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v73; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v74[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v75; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v76; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v77; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-40h]
  __int128 v79; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v80; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v81; // [rsp+F0h] [rbp-18h]
  char v82[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD **v83; // [rsp+100h] [rbp-8h] BYREF
  __int64 **v84; // [rsp+108h] [rbp+0h] BYREF
  __int64 v85; // [rsp+110h] [rbp+8h] BYREF
  _QWORD **v86; // [rsp+118h] [rbp+10h] BYREF
  char v87; // [rsp+120h] [rbp+18h]
  __int64 v88; // [rsp+128h] [rbp+20h] BYREF
  std::_Ref_count_base *v89; // [rsp+130h] [rbp+28h]
  __int128 v90; // [rsp+138h] [rbp+30h]
  __m128i v91; // [rsp+148h] [rbp+40h]
  __m128i v92; // [rsp+158h] [rbp+50h]
  __int128 v93; // [rsp+168h] [rbp+60h] BYREF
  __m128i v94; // [rsp+178h] [rbp+70h] BYREF
  __m128i v95; // [rsp+188h] [rbp+80h] BYREF
  __int128 v96; // [rsp+198h] [rbp+90h] BYREF
  __int64 v97; // [rsp+1A8h] [rbp+A0h]
  __int128 v98; // [rsp+1B8h] [rbp+B0h] BYREF
  char v99[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v100[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v101[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v102[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v103[16]; // [rsp+208h] [rbp+100h] BYREF
  char v104[16]; // [rsp+218h] [rbp+110h] BYREF
  char v105[16]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v106[784]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v107[64]; // [rsp+548h] [rbp+440h] BYREF
  char pData[32]; // [rsp+588h] [rbp+480h] BYREF
  __int64 v109; // [rsp+5A8h] [rbp+4A0h]
  __int64 v110; // [rsp+5B0h] [rbp+4A8h]
  _DWORD *v111; // [rsp+5B8h] [rbp+4B0h]
  __int64 v112; // [rsp+5C0h] [rbp+4B8h]
  __int64 v113; // [rsp+5C8h] [rbp+4C0h]
  _DWORD v114[2]; // [rsp+5D0h] [rbp+4C8h] BYREF
  const char *v115; // [rsp+5D8h] [rbp+4D0h]
  __int64 v116; // [rsp+5E0h] [rbp+4D8h]
  wil::details::in1diag3 *retaddr; // [rsp+630h] [rbp+528h]

  v97 = -2LL;
  LOBYTE(v66[0]) = a4;
  HIBYTE(v66[0]) = a3;
  v78 = a1;
  *(_OWORD *)v69 = 0LL;
  *(_OWORD *)v74 = 0LL;
  *(_OWORD *)v70 = 0LL;
  v71 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v7 = *a5;
  v8 = **a5;
  i = (std::_Ref_count_base *)v8;
  v9 = 0LL;
  v10 = 0LL;
  while ( (__int64 *)v8 != v7 )
  {
    Microsoft::Diagnostics::ScenarioDbLookupPair::TryConvertScenarioDbObjectTypeToTriggerType(
      &v66[1],
      *(unsigned __int16 *)(v8 + 32));
    Microsoft::Diagnostics::ScenarioDbLookupPair::TryConvertScenarioDbObjectTypeToActionType(
      &v67,
      *(unsigned __int16 *)(v11 + 32));
    if ( *(_WORD *)(v12 + 32) == 40 )
    {
      v9 = *(Microsoft::Diagnostics::ScenarioStateModelDef **)(v12 + 48);
      v13 = *(volatile signed __int32 **)(v12 + 56);
      if ( v13 )
      {
        _InterlockedIncrement(v13 + 2);
        v13 = *(volatile signed __int32 **)(v12 + 56);
        v10 = v70[1];
      }
      v69[0] = v9;
      v14 = v69[1];
      v69[1] = (Microsoft::Diagnostics::ScenarioStateModelDef *)v13;
    }
    else if ( *(_WORD *)(v12 + 32) == 44 )
    {
      v15 = *(std::_Ref_count_base **)(v12 + 48);
      v16 = *(volatile signed __int32 **)(v12 + 56);
      if ( v16 )
      {
        _InterlockedIncrement(v16 + 2);
        v16 = *(volatile signed __int32 **)(v12 + 56);
        v9 = v69[0];
        v10 = v70[1];
      }
      v74[0] = v15;
      v14 = v74[1];
      v74[1] = (std::_Ref_count_base *)v16;
    }
    else if ( BYTE1(v66[1]) )
    {
      v17 = *(_QWORD *)(v12 + 48);
      v18 = *(_QWORD *)(v12 + 56);
      if ( v18 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
        v18 = *(_QWORD *)(v12 + 56);
        v9 = v69[0];
        v10 = v70[1];
      }
      *(_QWORD *)&v79 = v17;
      *((_QWORD *)&v79 + 1) = v18;
      if ( v71 == v10 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
          (char **)v70,
          (char *)v10,
          &v79);
        v10 = v70[1];
      }
      else
      {
        *(_QWORD *)v10 = v17;
        *((_QWORD *)v10 + 1) = v18;
        v79 = 0LL;
        v10 = (std::_Ref_count_base *)((char *)v10 + 16);
        v70[1] = v10;
      }
      v14 = (std::_Ref_count_base *)*((_QWORD *)&v79 + 1);
    }
    else
    {
      if ( !BYTE2(v67) )
        goto LABEL_24;
      v19 = *(_QWORD *)(v12 + 48);
      v20 = *(volatile signed __int32 **)(v12 + 56);
      if ( v20 )
      {
        _InterlockedIncrement(v20 + 2);
        v20 = *(volatile signed __int32 **)(v12 + 56);
        v9 = v69[0];
        v10 = v70[1];
      }
      v88 = v19;
      v89 = (std::_Ref_count_base *)v20;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        (__int64)&v80,
        &v88);
      v14 = v89;
    }
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
LABEL_24:
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&i);
    v8 = (__int64)i;
  }
  v21 = (int)retaddr;
  if ( !v9 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2390LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v8);
    __debugbreak();
  }
  v22 = v70[0];
  for ( i = v70[0]; v22 != v10; i = v22 )
  {
    v23 = (_QWORD *)(a6 + 256);
    v24 = *(_QWORD **)(a6 + 264);
    if ( *(_QWORD **)(a6 + 272) == v24 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        v23,
        v24,
        v22);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> const &>(
        (__int64)v23,
        v24,
        v22);
      *(_QWORD *)(v25 + 8) += 16LL;
    }
    if ( Microsoft::Diagnostics::ScenarioStateModelDef::CanTriggerComeFromHost(
           v9,
           *(const struct Microsoft::Diagnostics::ITriggerDef **)(*(_QWORD *)(a6 + 264) - 16LL)) )
    {
      v76 = *(_QWORD *)(*(_QWORD *)(a6 + 264) - 16LL);
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::lower_bound(
        (_QWORD *)(a6 + 128),
        &v83,
        &v76);
      v27 = *(_QWORD ***)(a6 + 136);
      v28 = v83;
      if ( v83 == v27 )
      {
        v72 = &v76;
        v67 = *v27;
        v73 = (__int64 *)v67[1];
        v29 = std::_List_buy<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ITriggerDef const * &&>,std::tuple<>>(
                (__int64)v73,
                v67,
                v73,
                v26,
                &v72);
        v30 = *(_QWORD *)(a6 + 144);
        if ( v30 == 0x666666666666665LL )
          std::_Xlength_error("list<T> too long");
        *(_QWORD *)(a6 + 144) = v30 + 1;
        v67[1] = v29;
        *v73 = (__int64)v29;
        std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Insert<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>>>>(
          (_QWORD *)(a6 + 128),
          (__int64)&v86,
          (_QWORD *)(**(_QWORD **)(a6 + 136) + 16LL),
          **(__int64 ***)(a6 + 136));
        v28 = v86;
      }
      else
      {
        v86 = v83;
        v87 = 0;
      }
      v31 = (__int64 ***)(v28 + 3);
      v32 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
        v31,
        (__int64)v104,
        v33,
        v32);
    }
    if ( Microsoft::Diagnostics::ScenarioStateModelDef::CanTriggerComeFromAgent(
           v9,
           *(const struct Microsoft::Diagnostics::ITriggerDef **)(*(_QWORD *)(a6 + 264) - 16LL)) )
    {
      v77 = *(_QWORD *)(*(_QWORD *)(a6 + 264) - 16LL);
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::lower_bound(
        (_QWORD *)(a6 + 192),
        &v84,
        &v77);
      v35 = *(__int64 ***)(a6 + 200);
      v36 = v84;
      if ( v84 == v35 )
      {
        v73 = &v77;
        v72 = *v35;
        v67 = (_QWORD *)v72[1];
        v37 = std::_List_buy<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ITriggerDef const * &&>,std::tuple<>>(
                (__int64)v67,
                v72,
                v67,
                v34,
                &v73);
        v38 = *(_QWORD *)(a6 + 208);
        if ( v38 == 0x666666666666665LL )
          std::_Xlength_error("list<T> too long");
        *(_QWORD *)(a6 + 208) = v38 + 1;
        v72[1] = (__int64)v37;
        *v67 = v37;
        std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Insert<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>>>>(
          (_QWORD *)(a6 + 192),
          (__int64)&v75,
          (_QWORD *)(**(_QWORD **)(a6 + 200) + 16LL),
          **(__int64 ***)(a6 + 200));
        v36 = (__int64 **)v75;
      }
      else
      {
        *(_QWORD *)&v75 = v84;
        BYTE8(v75) = 0;
      }
      v39 = (__int64 ***)(v36 + 3);
      v40 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
        v39,
        (__int64)v105,
        v41,
        v40);
    }
    v22 = (std::_Ref_count_base *)((char *)i + 16);
  }
  if ( HIBYTE(v66[0]) )
  {
    if ( (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 312LL))(a2) )
    {
      v42 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 312LL))(a2);
      LOWORD(v75) = 43;
      *((_QWORD *)&v75 + 1) = v42;
      v98 = v75;
      v43 = xmmword_180344FA0;
      v44 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 320LL))(a2);
      v45 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
      Microsoft::Diagnostics::TraceManager::AddTrace((__int64)v43, 1u, v45, &v98, 0LL, 0, v44);
    }
    for ( j = (__int64 **)v80; j != *((__int64 ***)&v80 + 1); j += 2 )
    {
      v47 = *j;
      v48 = **j;
      v49 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
      (*(void (__fastcall **)(__int64 *, __int64))(v48 + 56))(v47, v49);
    }
    if ( LOBYTE(v66[0]) && v74[0] )
    {
      v50 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
      std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>,0>>::emplace<_GUID const &,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>(
        (_QWORD *)(a6 + 280),
        (__int64)v99,
        v50,
        v74);
    }
  }
  if ( *((_BYTE *)v9 + 16) == 0xFA )
  {
    v52 = v78;
  }
  else
  {
    v51 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    v52 = v78;
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::emplace<_GUID const &>(
      v78 + 704,
      (__int64)v100,
      v51);
  }
  *(_WORD *)((char *)v66 + 1) = 1537;
  Microsoft::Diagnostics::ScenarioManager::ParseQueryScenarioState(
    v21,
    (unsigned int)&v85,
    (_DWORD)a2,
    a6,
    (__int64)v66 + 1,
    (__int64)v66 + 2);
  if ( !*(_BYTE *)(v52 + 587) && *(_WORD *)((char *)v66 + 1) )
  {
    if ( (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 120LL))(a2) )
    {
      v55 = Microsoft::Diagnostics::ScenarioManager::RegisterScenarioFlightId(v54, a2);
      if ( v55 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2463LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v55);
    }
    *(_QWORD *)&v90 = L"AcceptingScenario_0";
    *((_QWORD *)&v90 + 1) = 19LL;
    v93 = v90;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v106,
      &v93,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    v91.m128i_i64[0] = (__int64)L"ScenarioId";
    v91.m128i_i64[1] = 10LL;
    v56 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    v94 = v91;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v106, (__int64)v107, &v94, v56);
    v92.m128i_i64[0] = (__int64)L"ScenarioName";
    v92.m128i_i64[1] = 12LL;
    v57 = (__int128 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)a2 + 88LL))(
                        a2,
                        v101);
    v95 = v92;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v106, (__int64)v107, &v95, v57);
    v96 = 0LL;
    v58 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)v82,
                      (unsigned __int8 **)&v96);
    v61 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v106,
            *v58,
            v59,
            v60);
    if ( v61 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2473LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v61);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v106);
  }
  Microsoft::Diagnostics::ScenarioManager::ParseSetScenarioState(v53, (_DWORD)a2, a6, v85, 0);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
  {
    v109 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    v110 = 16LL;
    v62 = *(_DWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)a2 + 88LL))(
                        a2,
                        v102)
                    + 8);
    v63 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)a2 + 88LL))(
                       a2,
                       v103);
    v111 = v114;
    v112 = 2LL;
    v113 = v63;
    v114[0] = 2 * v62;
    v114[1] = 0;
    v115 = "1.0";
    v116 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B2D42, v64, v65, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v80);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)v70);
  if ( v74[1] )
    std::_Ref_count_base::_Decref(v74[1]);
  if ( v69[1] )
    std::_Ref_count_base::_Decref(v69[1]);
}
