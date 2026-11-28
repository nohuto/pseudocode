/*
 * XREFs of ?_Incsize@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x18011C250
 * Callers:
 *     ??$emplace@AEBU_GUID@@W4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAW4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x180109060 (--$emplace@AEBU_GUID@@W4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@-$_Hash@V-$_Um.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114258 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ??$insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@0@Z @ 0x180139060 (--$insert@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUID@@VScenar.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180139710 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ?_Splice_same@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@00_K@Z @ 0x180139FC4 (-_Splice_same@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::_Incsize(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 == 0x666666666666665LL )
    std::_Xlength_error("list<T> too long");
  result = v1 + 1;
  *(_QWORD *)(a1 + 8) = v1 + 1;
  return result;
}
