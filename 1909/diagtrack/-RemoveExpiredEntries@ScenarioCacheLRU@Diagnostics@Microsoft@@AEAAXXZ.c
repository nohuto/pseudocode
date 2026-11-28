/*
 * XREFs of ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139BA0
 * Callers:
 *     ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801395E0 (-Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180139710 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D0B8 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$.c)
 *     ?erase@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18013A2C0 (-erase@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  ULONGLONG v2; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  ULONGLONG v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  QueryUnbiasedInterruptTime(&v6);
  v2 = v6 / 0x2710;
  while ( *((_QWORD *)this + 12) > (unsigned __int64)*((unsigned int *)this + 79) )
  {
    v3 = (char *)this + 88;
    v4 = *(_QWORD *)(*((_QWORD *)this + 11) + 8LL);
    if ( v2 - *(_QWORD *)(v4 + 32) <= *((unsigned int *)this + 78) )
      break;
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 16) + 72LL))(*(_QWORD *)(v4 + 16));
    std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
      (__int64)this + 104,
      &v6,
      v5);
    if ( v6 != *((_QWORD *)this + 14) )
      *(_QWORD *)(v6 + 48) = *(_QWORD *)v3;
    std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::erase(
      (char *)this + 88,
      &v7,
      *(_QWORD *)(*(_QWORD *)v3 + 8LL));
  }
}
