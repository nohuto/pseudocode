/*
 * XREFs of ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18010F3E4
 * Callers:
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x18010F250 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV-$unordered_map@U_GUID@@.c)
 *     ?Clear@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801F3930 (-Clear@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@V12@@std@@YAXPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x18001FDA4 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUID@@V-.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18010F434 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnost.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::clear(
        _QWORD *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 *v3; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,void *>>>(
    a1,
    a1[1]);
  *(_QWORD *)a1[1] = a1[1];
  *(_QWORD *)(a1[1] + 8LL) = a1[1];
  a1[2] = 0LL;
  v2 = a1[4];
  v3 = (unsigned __int64 *)a1[3];
  v4 = a1[1];
  std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>>(
    v3,
    v2,
    &v4);
}
