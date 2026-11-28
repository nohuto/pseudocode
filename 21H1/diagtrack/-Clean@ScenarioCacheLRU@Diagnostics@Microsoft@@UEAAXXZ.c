/*
 * XREFs of ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010F430
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18010F4A8 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010FA0C (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::Clean(Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  _QWORD *i; // rax
  __int64 v3; // rcx
  int v4; // edx
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(this);
  i = (_QWORD *)*((_QWORD *)this + 14);
LABEL_2:
  for ( i = (_QWORD *)*i; i != *((_QWORD **)this + 14); i = v5 )
  {
    v3 = i[5];
    if ( v3 )
      v4 = *(_DWORD *)(v3 + 8);
    else
      v4 = 0;
    if ( v4 )
      goto LABEL_2;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
      (char *)this + 104,
      &v5,
      i);
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
}
