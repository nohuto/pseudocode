/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@Z @ 0x1800AFE44
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@1@Z @ 0x1800A72B0 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-$pai.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Destroy_if_node(
        __int64 a1,
        _QWORD *a2)
{
  std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>>>(
    a1,
    a2);
}
