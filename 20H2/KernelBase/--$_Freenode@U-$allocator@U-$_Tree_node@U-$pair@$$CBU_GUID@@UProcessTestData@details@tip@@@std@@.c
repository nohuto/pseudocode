/*
 * XREFs of ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A6CB0
 * Callers:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A6B10 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A81F0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@Z @ 0x1800AFE44 (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@0@Z @ 0x1800B09E0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U-$allocato.c)
 * Callees:
 *     CoTaskMemFree @ 0x1800B2D10 (CoTaskMemFree.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 */

void __fastcall std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>>>(
        __int64 a1,
        _QWORD *a2)
{
  RTL_SRWLOCK *v2; // rcx
  void *v4; // rcx

  v2 = (RTL_SRWLOCK *)a2[16];
  if ( v2 )
    ReleaseSRWLockExclusive_0(v2);
  v4 = (void *)a2[12];
  if ( v4 )
    CoTaskMemFree(v4);
  tip::details_abi::RtlFreeFastFailOnErr(a2, a2);
}
