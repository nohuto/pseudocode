/*
 * XREFs of ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x18001E9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Swap_val@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x1800201CC (-_Swap_val@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uha.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18002025C (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x18010FC8C (-Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::SetScenarioStateMap(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        _QWORD *a2,
        __int64 a3)
{
  std::_Mutex_base *v6; // r14
  const struct _GUID **v7; // r12
  const struct _GUID *i; // rbx
  const struct _GUID **v9; // rsi
  const struct _GUID *j; // rbx

  v6 = (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 168));
  v7 = (const struct _GUID **)a2[1];
  for ( i = *v7; i != (const struct _GUID *)v7; i = *(const struct _GUID **)&i->Data1 )
  {
    if ( LOBYTE(i[2].Data1)
      || (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 320) == 1 )
    {
      Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(this, i + 1);
    }
  }
  if ( (_QWORD *)((char *)this + 248) != a2 )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::clear((char *)this + 248);
    *((_DWORD *)this + 62) = *(_DWORD *)a2;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Swap_val(
      (char *)this + 248,
      a2);
  }
  v9 = *(const struct _GUID ***)(a3 + 8);
  for ( j = *v9; j != (const struct _GUID *)v9; j = *(const struct _GUID **)&j->Data1 )
    Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(this, j + 1);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 168));
  std::_Mutex_base::unlock(v6);
}
