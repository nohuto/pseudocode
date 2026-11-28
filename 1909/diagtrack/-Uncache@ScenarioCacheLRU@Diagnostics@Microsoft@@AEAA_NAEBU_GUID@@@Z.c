/*
 * XREFs of ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x180139DE0
 * Callers:
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x180139CC0 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV-$unordered_map@U_GUID@@.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D0B8 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$.c)
 *     ?erase@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18013A2C0 (-erase@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        const struct _GUID *a2)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
    (__int64)this + 104,
    &v6,
    (__int64)a2);
  v3 = v6;
  if ( v6 == *((_QWORD *)this + 14) )
    return 0;
  v4 = *(_QWORD *)(v6 + 48);
  if ( v4 != *((_QWORD *)this + 11) )
  {
    std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::erase((char *)this + 88, &v6, v4);
    *(_QWORD *)(v3 + 48) = *((_QWORD *)this + 11);
  }
  return 1;
}
