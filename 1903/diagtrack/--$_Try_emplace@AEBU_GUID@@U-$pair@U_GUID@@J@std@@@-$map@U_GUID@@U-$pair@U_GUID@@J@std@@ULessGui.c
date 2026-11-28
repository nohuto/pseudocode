/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@U?$pair@U_GUID@@J@std@@@?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1800CADC4
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800CDC68 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800CF940 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 * Callees:
 *     memcmp_0 @ 0x180023B2F (memcmp_0.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@1@@Z @ 0x1800C9A84 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$QEAU-$pair@U_GUID@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@@Z @ 0x1800CA570 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@U-$pair@U_GUID@@J@std@@@std@@PEAU-$_Tree_node@U-$pair@$$C.c)
 */

__int64 __fastcall std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::_Try_emplace<_GUID const &,std::pair<_GUID,long>>(
        __int64 *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v9; // r14
  __int64 v10; // rbx
  _QWORD *v11; // rax
  _OWORD *v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a1;
  v9 = *a1;
  v10 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v10 + 25) )
  {
    if ( memcmp_0((const void *)(v10 + 28), a3, 0x10uLL) >= 0 )
    {
      v4 = v10;
      v10 = *(_QWORD *)v10;
    }
    else
    {
      v10 = *(_QWORD *)(v10 + 16);
    }
  }
  if ( v4 == v9 || memcmp_0(a3, (const void *)(v4 + 28), 0x10uLL) < 0 )
  {
    v14 = a4;
    v13 = a3;
    v11 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<std::pair<_GUID,long> &&>>(
            a1,
            a2,
            &v13,
            &v14);
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Insert_hint<std::pair<_GUID const,std::pair<_GUID,long>> &,std::_Tree_node<std::pair<_GUID const,std::pair<_GUID,long>>,void *> *>(
      a1,
      &v14,
      v4,
      (char *)v11 + 28,
      v11);
    *(_QWORD *)a2 = v14;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
