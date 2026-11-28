/*
 * XREFs of ?Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV?$map@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@Z @ 0x180158040
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180110D34 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C9F4 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x18010B484 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011CB0C (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_.c)
 *     ??$emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAW4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180157DBC (--$emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@-$_Tree.c)
 *     ?ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@AEAV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@5@@Z @ 0x1801581C8 (-ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV-$_List_const_iterator@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDependencyResolver::Resolve(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  const GUID *v5; // r8
  const GUID *v6; // r9
  char v7; // r15
  __int64 *v8; // rsi
  __int64 *i; // rbx
  char *v10; // rdx
  __int64 result; // rax
  char v12[16]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v13; // [rsp+48h] [rbp-69h] BYREF
  __int64 *v14; // [rsp+50h] [rbp-61h] BYREF
  void *v15; // [rsp+60h] [rbp-51h]
  __int128 v16; // [rsp+68h] [rbp-49h]
  __int64 v17; // [rsp+88h] [rbp-29h]
  char v18; // [rsp+90h] [rbp-21h] BYREF
  char v19; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v20[32]; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+1Fh]
  int v22; // [rsp+D8h] [rbp+27h]
  int v23; // [rsp+DCh] [rbp+2Bh]

  v17 = -2LL;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(a2);
  while ( *(_QWORD *)(a1 + 80) )
  {
    std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(&v13);
    v4 = **(_QWORD **)(a1 + 72);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v21 = v4 + 16;
      v22 = 16;
      v23 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B51A6, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)v20);
    }
    v7 = Microsoft::Diagnostics::ScenarioDependencyResolver::ResolveHelper(a1, v4, &v13);
    v8 = v14;
    for ( i = (__int64 *)*v14; i != v8; i = (__int64 *)*i )
    {
      if ( v7 )
      {
        v12[0] = 0;
        v10 = &v18;
      }
      else
      {
        v12[0] = 1;
        v10 = &v19;
      }
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::emplace<_GUID const &,enum Microsoft::Diagnostics::EnumDetails::DependencyResult::_enumerated>(
        a2,
        (__int64)v10,
        (_OWORD *)i + 1,
        v12);
    }
    if ( v15 )
    {
      std::_Deallocate<16,0>(
        v15,
        (const struct std::nothrow_t *)((*((_QWORD *)&v16 + 1) - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL));
      v15 = 0LL;
      v16 = 0LL;
    }
    std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear((__int64)&v14);
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)0x20);
  }
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear((_QWORD *)a1);
  result = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 136) = result;
  return result;
}
