/*
 * XREFs of ?GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801B7218
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801BBCE0 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x180041220 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int128 v6; // xmm0
  _OWORD *v7; // rdx
  int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  _Mtx_t v11; // [rsp+30h] [rbp-48h] BYREF
  char v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 *v14; // [rsp+48h] [rbp-30h]
  __int128 v15; // [rsp+50h] [rbp-28h] BYREF

  v13 = -2LL;
  v14 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)(a1 + 408));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = *(__int64 **)(a1 + 488);
  v5 = *v4;
  v10 = *v4;
  while ( (__int64 *)v5 != v4 )
  {
    v6 = *(_OWORD *)(v5 + 28);
    v15 = v6;
    v7 = (_OWORD *)a2[1];
    if ( (_OWORD *)a2[2] == v7 )
    {
      std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(a2, (__int64)v7, &v15);
    }
    else
    {
      *v7 = v6;
      a2[1] += 16LL;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v10);
    v5 = v10;
  }
  if ( v12 )
  {
    v8 = _Mtx_unlock(v11);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return a2;
}
