/*
 * XREFs of ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800E8AB8
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x1800DE8F4 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800E00A8 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1800E00A8.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800E1330 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??0?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1800E1558 (--0-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E26D8 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D14 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3474 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@std@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E3604 (--4-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_GUID@@UHash.c)
 *     ??4?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E36D0 (--4-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrigger.c)
 *     ??4?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E379C (--4-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef@Dia.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800E5034 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800E9B08 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800EF780 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18010183C (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenariosFromXmlImpl(
        Microsoft::Diagnostics::ScenarioManager *this,
        _QWORD *a2,
        __int64 a3)
{
  int v5; // r12d
  bool v6; // bl
  const GUID *v7; // r8
  const GUID *v8; // r9
  bool v9; // bl
  const GUID *v10; // r8
  const GUID *v11; // r9
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v12; // rsi
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v13; // rbx
  _QWORD *v14; // rsi
  _QWORD *i; // rbx
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  _QWORD *v19; // rbx
  __int64 v20; // r9
  char *v21; // rbx
  __int64 v22; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef **v23; // rdi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v24; // rsi
  const struct Microsoft::Diagnostics::ETWTriggerDef *v25; // rbx
  __int64 *v26; // rbx
  const char *v27; // r9
  int v28; // eax
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-7E8h]
  int pData; // [rsp+28h] [rbp-7E0h]
  int v32; // [rsp+30h] [rbp-7D8h]
  char v33[4]; // [rsp+40h] [rbp-7C8h] BYREF
  int v34; // [rsp+44h] [rbp-7C4h] BYREF
  __int64 v35; // [rsp+48h] [rbp-7C0h] BYREF
  __int128 v36; // [rsp+50h] [rbp-7B8h] BYREF
  _Mtx_t v37; // [rsp+60h] [rbp-7A8h] BYREF
  char v38; // [rsp+68h] [rbp-7A0h]
  __int64 v39; // [rsp+70h] [rbp-798h]
  __int64 v40; // [rsp+78h] [rbp-790h] BYREF
  __int64 v41; // [rsp+88h] [rbp-780h] BYREF
  std::_Ref_count_base *v42; // [rsp+90h] [rbp-778h]
  __int64 (__fastcall **v43)(); // [rsp+98h] [rbp-770h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-768h]
  char *v45; // [rsp+B0h] [rbp-758h]
  __int64 (__fastcall ***v46)(); // [rsp+D0h] [rbp-738h]
  __int64 (__fastcall **v47)(); // [rsp+D8h] [rbp-730h] BYREF
  __int128 v48; // [rsp+E0h] [rbp-728h]
  char *v49; // [rsp+F0h] [rbp-718h]
  __int64 (__fastcall ***v50)(); // [rsp+110h] [rbp-6F8h]
  __int64 (__fastcall **v51)(); // [rsp+118h] [rbp-6F0h] BYREF
  __int128 v52; // [rsp+120h] [rbp-6E8h]
  __int64 (__fastcall ***v53)(); // [rsp+150h] [rbp-6B8h]
  _QWORD v54[8]; // [rsp+158h] [rbp-6B0h] BYREF
  char v55[8]; // [rsp+198h] [rbp-670h] BYREF
  std::_Ref_count_base *v56; // [rsp+1A0h] [rbp-668h]
  _BYTE v57[64]; // [rsp+1B0h] [rbp-658h] BYREF
  char v58[8]; // [rsp+1F0h] [rbp-618h] BYREF
  _QWORD *v59; // [rsp+1F8h] [rbp-610h]
  char v60[64]; // [rsp+230h] [rbp-5D8h] BYREF
  char v61[64]; // [rsp+270h] [rbp-598h] BYREF
  __int64 v62[3]; // [rsp+2B0h] [rbp-558h] BYREF
  char v63[64]; // [rsp+2C8h] [rbp-540h] BYREF
  char v64[64]; // [rsp+308h] [rbp-500h] BYREF
  char v65[72]; // [rsp+348h] [rbp-4C0h] BYREF
  __int128 v66; // [rsp+390h] [rbp-478h] BYREF
  char *v67; // [rsp+3A0h] [rbp-468h]
  WCHAR v68[16]; // [rsp+3B0h] [rbp-458h] BYREF
  WCHAR v69[16]; // [rsp+3D0h] [rbp-438h] BYREF
  WCHAR v70[16]; // [rsp+3F0h] [rbp-418h] BYREF
  unsigned __int16 v71[16]; // [rsp+410h] [rbp-3F8h] BYREF
  char v72[32]; // [rsp+430h] [rbp-3D8h] BYREF
  char v73[32]; // [rsp+450h] [rbp-3B8h] BYREF
  unsigned __int16 v74[16]; // [rsp+470h] [rbp-398h] BYREF
  char v75[32]; // [rsp+490h] [rbp-378h] BYREF
  _BYTE v76[381]; // [rsp+4B0h] [rbp-358h] BYREF
  char v77; // [rsp+62Dh] [rbp-1DBh]
  char v78[64]; // [rsp+750h] [rbp-B8h] BYREF
  char v79[32]; // [rsp+790h] [rbp-78h] BYREF
  char v80[32]; // [rsp+7B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+0h]
  __int64 v82; // [rsp+820h] [rbp+18h] BYREF

  v82 = a3;
  v39 = -2LL;
  v5 = 0;
  v34 = 0;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v37,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
    Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v58);
    Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v58);
    v34 = dword_1802D6908;
    std::wstring::wstring((char *)v71, L"SkipTelemetryServiceRules");
    v6 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v71);
    std::wstring::_Tidy_deallocate((__int64)v71);
    if ( v6 )
    {
      std::wstring::wstring((char *)v68, L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v68, 1);
      std::wstring::wstring(v72, L"*.xml");
      *(_QWORD *)&v66 = &v34;
      *((_QWORD *)&v66 + 1) = this;
      v67 = v58;
      v43 = off_1801FC848;
      v44 = v66;
      v45 = v58;
      v46 = &v43;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v68, (__int64)v72, (__int64)&v43);
      std::wstring::_Tidy_deallocate((__int64)v72);
      std::wstring::_Tidy_deallocate((__int64)v68);
    }
    if ( (v34 & 0x10) != 0 )
    {
      std::wstring::wstring((char *)v70, L"%DiagtrackStorageRoot%\\Sideload");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v70, 1);
      std::wstring::wstring(v73, L"*.xml");
      *(_QWORD *)&v66 = &v82;
      *((_QWORD *)&v66 + 1) = this;
      v67 = v58;
      v47 = off_1801FC878;
      v48 = v66;
      v49 = v58;
      v50 = &v47;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v70, (__int64)v73, (__int64)&v47);
      std::wstring::_Tidy_deallocate((__int64)v73);
      std::wstring::wstring((char *)v74, L"DisableSoftLandingScenarios");
      v9 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v74);
      std::wstring::_Tidy_deallocate((__int64)v74);
      if ( v9 )
      {
        std::wstring::wstring((char *)v69, L"%DiagtrackStorageRoot%\\SoftLanding");
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v69, 1);
        std::wstring::wstring(v75, L"*.xml");
        *(_QWORD *)&v66 = this;
        *((_QWORD *)&v66 + 1) = v58;
        v51 = off_1801FC7E8;
        v52 = v66;
        v53 = &v51;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v69, (__int64)v75, (__int64)&v51);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
      }
      else if ( (unsigned int)hProvider > 4
             && (qword_1802D0100 & 0x208) != 0
             && (qword_1802D0108 & 0x208) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802317BC, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v79);
      }
      std::wstring::_Tidy_deallocate((__int64)v70);
    }
    else if ( (unsigned int)hProvider > 4
           && (qword_1802D0100 & 0x4008) != 0
           && (qword_1802D0108 & 0x4008) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023177C, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v80);
    }
    Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies(
      this,
      (struct Microsoft::Diagnostics::ScenarioStorageState *)v58);
    v12 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)*((_QWORD *)this + 86);
    v13 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)*((_QWORD *)this + 85);
    if ( v13 != v12 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(v13);
        v13 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v13 + 288);
      }
      while ( v13 != v12 );
      v13 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)*((_QWORD *)this + 85);
    }
    *((_QWORD *)this + 86) = v13;
    Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v58);
    v14 = v59;
    for ( i = (_QWORD *)*v59; i != v14; i = (_QWORD *)*i )
    {
      LOBYTE(v32) = 1;
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v76,
        L"ScenarioRemoved_0",
        0x800000000000LL,
        0LL,
        cData,
        pData,
        v32);
      v5 |= 1u;
      v77 |= 0x10u;
      *(_QWORD *)&v36 = L"ScenarioId";
      *((_QWORD *)&v36 + 1) = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v76, (__int64)v78, &v36, (__int64)(i + 2));
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v76,
              1,
              v16,
              v17);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1363LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v76);
    }
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>(
      (__int64)v57,
      (__int64)v60);
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 84) + 16LL))(*((_QWORD *)this + 84), v57);
    v54[0] = off_1801FC818;
    v54[1] = this;
    v54[7] = v54;
    Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios(xmmword_1802D6848, v54);
    v19 = (_QWORD *)((char *)*(&xmmword_1802D6848 + 1) + 96);
    if ( a2 != (_QWORD *)((char *)*(&xmmword_1802D6848 + 1) + 96) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(a2);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy_tag>(
        a2,
        v19,
        v33[0],
        v20);
    }
    v21 = (char *)this + 312;
    std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::operator=((_QWORD *)this + 39, v62);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>>>,0>>::operator=(
      (__int64)this + 248,
      (__int64)v61);
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::operator=(
      (__int64)this + 336,
      (__int64)v63);
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::operator=(
      (__int64)this + 400,
      (__int64)v64);
    v23 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 39);
    v24 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)v21 + 1);
    while ( v23 != v24 )
    {
      if ( !*(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerDef *, char *))(*(_QWORD *)*v23 + 32LL))(
                        *v23,
                        v33) )
      {
        v25 = *v23;
        (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerDef *, __int128 *))(*(_QWORD *)*v23 + 40LL))(
          *v23,
          &v66);
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
          a2,
          &v35,
          &v66);
        if ( v35 == *a2 )
        {
          v26 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
                  &v41,
                  v25);
          std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring const &,>(
            (__int64)a2,
            (__int64)&v40,
            (__int64 *)&v66);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)(v40 + 64),
            v26);
          if ( v42 )
            std::_Ref_count_base::_Decref(v42);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ETWTriggerDef *))(**(_QWORD **)(v35 + 64)
                                                                                               + 8LL))(
            *(_QWORD *)(v35 + 64),
            v25);
        }
        std::wstring::_Tidy_deallocate((__int64)&v66);
      }
      ++v23;
    }
    Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(v22, (__int64)v55, (__int64)v65);
    if ( v56 )
      std::_Ref_count_base::_Decref(v56);
    Microsoft::Diagnostics::ScenarioStorageState::~ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v58);
    if ( v38 )
    {
      v28 = _Mtx_unlock(v37);
      if ( v28 )
        std::_Throw_C_error(v28);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x583,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v27);
  }
  return result;
}
