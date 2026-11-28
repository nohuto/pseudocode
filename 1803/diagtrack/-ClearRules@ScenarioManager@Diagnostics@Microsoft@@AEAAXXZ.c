/*
 * XREFs of ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E4E44
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800E6B30 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0990 (-clear@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_GUID@@U.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800F09F0 (-clear@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITri.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A20 (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnos.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A448 (-OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::ClearRules(Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rbx
  int v3; // edi
  int v4; // ecx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // eax
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  int v10; // eax
  int v11; // eax
  _Mtx_t v12; // [rsp+30h] [rbp-58h] BYREF
  char v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  v2 = (char *)this + 568;
  v3 = *((_DWORD *)this + 144);
  if ( v3 == GetCurrentThreadId() )
  {
    v7 = *((_DWORD *)v2 + 3);
    if ( v7 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(v4, (unsigned __int64)v2, retaddr);
    else
      *((_DWORD *)v2 + 3) = v7 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    _InterlockedExchange((volatile __int32 *)v2 + 2, GetCurrentThreadId());
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x208) != 0 && (qword_1802D0108 & 0x208) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231C66, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>>>,0>>::clear((char *)this + 248);
  v8 = (_QWORD *)*((_QWORD *)this + 40);
  v9 = (_QWORD *)*((_QWORD *)this + 39);
  if ( v9 != v8 )
  {
    do
    {
      if ( *v9 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v9)(*v9, 1LL);
      ++v9;
    }
    while ( v9 != v8 );
    v9 = (_QWORD *)*((_QWORD *)this + 39);
  }
  *((_QWORD *)this + 40) = v9;
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::clear((char *)this + 336);
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::clear((char *)this + 400);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 464));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((char *)this + 544);
  if ( v13 )
  {
    v10 = _Mtx_unlock(v12);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 48LL))(*((_QWORD *)this + 83));
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear((char *)this + 704);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear((char *)this + 768);
  v11 = *((_DWORD *)v2 + 3);
  if ( v11 )
  {
    *((_DWORD *)v2 + 3) = v11 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v2 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
  Microsoft::Diagnostics::TraceManager::OnBeginScenarioParsing(*(&xmmword_1802D6838 + 1));
}
