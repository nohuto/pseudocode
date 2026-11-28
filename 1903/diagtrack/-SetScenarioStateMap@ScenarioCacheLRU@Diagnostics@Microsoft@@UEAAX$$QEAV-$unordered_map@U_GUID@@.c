/*
 * XREFs of ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x18013A0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??4?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180139878 (--4-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x18013A1D0 (-Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::SetScenarioStateMap(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        __int64 a2,
        __int64 a3)
{
  const struct _GUID **v6; // r14
  const struct _GUID *i; // rbx
  const struct _GUID **v8; // rsi
  const struct _GUID *j; // rbx
  int v10; // eax
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h]
  _Mtx_t v14; // [rsp+38h] [rbp-30h] BYREF
  char v15; // [rsp+40h] [rbp-28h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 168));
  v6 = *(const struct _GUID ***)(a2 + 8);
  for ( i = *v6; i != (const struct _GUID *)v6; i = *(const struct _GUID **)&i->Data1 )
  {
    if ( LOBYTE(i[2].Data1)
      || (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 320) == 1 )
    {
      Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(this, i + 1);
    }
  }
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::operator=(
    (__int64)this + 248,
    a2);
  v8 = *(const struct _GUID ***)(a3 + 8);
  for ( j = *v8; j != (const struct _GUID *)v8; j = *(const struct _GUID **)&j->Data1 )
    Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(this, j + 1);
  if ( v13 )
  {
    v10 = _Mtx_unlock(v12);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  if ( v15 )
  {
    v11 = _Mtx_unlock(v14);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
