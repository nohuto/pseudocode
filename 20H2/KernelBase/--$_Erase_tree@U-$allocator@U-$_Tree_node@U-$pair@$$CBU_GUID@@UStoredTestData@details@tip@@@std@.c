/*
 * XREFs of ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A6B68
 * Callers:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A6B68 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@.c)
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A6C6C (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UStoredTestData@details@tip@@@d.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@@2@0@Z @ 0x1800B0AF4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$allocator.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A6B68 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@.c)
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A6CEC (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@P.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax

  for ( i = a3;
        !*((_BYTE *)i + 25);
        result = std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>(
                   v7,
                   v6) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>(
      a1,
      a2,
      i[2]);
    v6 = i;
    i = (__int64 *)*i;
  }
  return result;
}
