/*
 * XREFs of ?Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV?$map@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@Z @ 0x180117280
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@QEAA@XZ @ 0x1800E1984 (--0-$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@s.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A20 (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnos.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x1800F0B54 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 *     ??$emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAW4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180116EA8 (--$emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@-$_Tree.c)
 *     ?ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@AEAV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@5@@Z @ 0x18011741C (-ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV-$_List_const_iterator@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDependencyResolver::Resolve(__int64 a1, __int64 ***a2)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rbx
  char v8; // r14
  _OWORD *v9; // rsi
  _OWORD *i; // rbx
  char *v11; // rdx
  __int64 result; // rax
  char v13[16]; // [rsp+38h] [rbp-79h] BYREF
  char v14[8]; // [rsp+48h] [rbp-69h] BYREF
  void *v15; // [rsp+50h] [rbp-61h] BYREF
  void *v16; // [rsp+60h] [rbp-51h]
  __int128 v17; // [rsp+68h] [rbp-49h]
  __int64 v18; // [rsp+88h] [rbp-29h]
  char v19; // [rsp+90h] [rbp-21h] BYREF
  char v20; // [rsp+A0h] [rbp-11h] BYREF
  char v21[32]; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v22; // [rsp+D0h] [rbp+1Fh]
  int v23; // [rsp+D8h] [rbp+27h]
  int v24; // [rsp+DCh] [rbp+2Bh]

  v18 = -2LL;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(a2);
  while ( *(_QWORD *)(a1 + 80) )
  {
    std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>((__int64)v14);
    v6 = **(_QWORD **)(a1 + 72);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
    {
      v22 = v6 + 16;
      v23 = 16;
      v24 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802331FD, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v21);
    }
    v8 = Microsoft::Diagnostics::ScenarioDependencyResolver::ResolveHelper(a1, v6, v14);
    v9 = v15;
    for ( i = *(_OWORD **)v15; i != v9; i = *(_OWORD **)i )
    {
      if ( v8 )
      {
        v13[0] = 0;
        v11 = &v19;
      }
      else
      {
        v13[0] = 1;
        v11 = &v20;
      }
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::emplace<_GUID const &,enum Microsoft::Diagnostics::EnumDetails::DependencyResult::_enumerated>(
        a2,
        (__int64)v11,
        i + 1,
        v13);
    }
    if ( v16 )
    {
      std::_Deallocate((char *)v16, (__int64)(*((_QWORD *)&v17 + 1) - (_QWORD)v16) >> 3, 8uLL);
      v16 = 0LL;
      v17 = 0LL;
    }
    std::list<_GUID>::clear((__int64)&v15);
    std::_Deallocate((char *)v15, 1uLL, 0x20uLL);
  }
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear(a1);
  result = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 136) = result;
  return result;
}
