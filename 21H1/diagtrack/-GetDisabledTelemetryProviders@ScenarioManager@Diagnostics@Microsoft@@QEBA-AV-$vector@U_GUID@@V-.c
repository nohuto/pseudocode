/*
 * XREFs of ?GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800BD620
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802298E0 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180025090 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800BDE7C (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders(__int64 a1, _QWORD *a2)
{
  std::_Mutex_base *v4; // rsi
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int128 v7; // xmm0
  _OWORD *v8; // rdx
  __int64 v10[3]; // [rsp+28h] [rbp-40h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  __int128 v12; // [rsp+48h] [rbp-20h] BYREF

  v10[1] = (__int64)a2;
  v4 = (std::_Mutex_base *)(a1 + 416);
  v10[2] = a1 + 416;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 416));
  v11 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = *(__int64 **)(a1 + 496);
  v6 = *v5;
  v10[0] = *v5;
  while ( (__int64 *)v6 != v5 )
  {
    v7 = *(_OWORD *)(v6 + 28);
    v12 = v7;
    v8 = (_OWORD *)a2[1];
    if ( (_OWORD *)a2[2] == v8 )
    {
      std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(a2, v8, &v12);
    }
    else
    {
      *v8 = v7;
      a2[1] += 16LL;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v10);
    v6 = v10[0];
  }
  std::_Mutex_base::unlock(v4);
  return a2;
}
