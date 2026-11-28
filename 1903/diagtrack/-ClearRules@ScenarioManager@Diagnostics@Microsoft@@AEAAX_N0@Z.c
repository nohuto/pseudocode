/*
 * XREFs of ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18010D5FC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B048 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18007FCE4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?ClearVolatileNamespacesFromSql@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18010D7A0 (-ClearVolatileNamespacesFromSql@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18011CA34 (-clear@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011CA6C (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_.c)
 *     ?OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018B90C (-OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::ClearRules(RTL_SRWLOCK *this, bool a2, bool a3)
{
  RTL_SRWLOCK *v6; // rsi
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  std::_Ref_count_base **Ptr; // rbp
  std::_Ref_count_base **v11; // rdi
  std::_Ref_count_base *v12; // rcx
  int v13; // eax
  _Mtx_t pData; // [rsp+38h] [rbp-40h] BYREF
  char v15; // [rsp+40h] [rbp-38h]

  v6 = this + 64;
  AcquireSRWLockExclusive(this + 64);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    TlgWrite(v7, &unk_1802DB005, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::clear(&this[30]);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::clear(&this[38]);
  Ptr = (std::_Ref_count_base **)this[47].Ptr;
  v11 = (std::_Ref_count_base **)this[46].Ptr;
  if ( v11 != Ptr )
  {
    do
    {
      v12 = v11[1];
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v11 += 2;
    }
    while ( v11 != Ptr );
    v11 = (std::_Ref_count_base **)this[46].Ptr;
  }
  this[47].Ptr = v11;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (struct _Mtx_internal_imp_t *)&this[51]);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(&this[61].Ptr);
  if ( v15 )
  {
    v13 = _Mtx_unlock(pData);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)this[75].Ptr + 48LL))(this[75].Ptr);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear(&this[80]);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear(&this[88]);
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  Microsoft::Diagnostics::ScenarioManager::ClearVolatileNamespacesFromSql(
    (Microsoft::Diagnostics::ScenarioManager *)this,
    a2,
    a3);
  Microsoft::Diagnostics::TraceManager::OnBeginScenarioParsing(xmmword_180381290);
}
