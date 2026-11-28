/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@U?$pair@U_GUID@@J@std@@@?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1801BC5FC
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801BFE7C (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C1940 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 * Callees:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@1@@Z @ 0x1801BC948 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$QEAU-$pair@U_GU.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801D1254 (-lower_bound@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$p.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

__int64 __fastcall std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::_Try_emplace<_GUID const &,std::pair<_GUID,long>>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  int v8; // r9d
  __int64 v9; // rbx
  _QWORD *v10; // rax
  const void *v12; // [rsp+30h] [rbp-28h] BYREF
  char v13; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::lower_bound(
    a1,
    &v14);
  v9 = v14;
  if ( v14 == *a1 || memcmp_0(a3, (const void *)(v14 + 28), 0x10uLL) < 0 )
  {
    v14 = a4;
    v12 = a3;
    v10 = (_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<std::pair<_GUID,long> &&>>(
                      (_DWORD)a1,
                      (unsigned int)&v13,
                      v9,
                      v8,
                      (__int64)&v12,
                      (__int64)&v14);
    *(_BYTE *)(a2 + 8) = 1;
    *(_QWORD *)a2 = *v10;
  }
  else
  {
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
