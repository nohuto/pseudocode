/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800B0B9C
 * Callers:
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800ACE1C (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 * Callees:
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x1800A6928 (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@3.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800AAECC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@@2@0@Z @ 0x1800B0AF4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$allocator.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>,0>>::erase(
        __int64 **a1,
        const void *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 *v5; // r9
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>,0>>::_Eqrange<_GUID>(
    a1,
    v7,
    a2);
  v3 = v7[0];
  v4 = 0LL;
  v5 = (__int64 *)v7[1];
  v8 = v7[0];
  while ( (__int64 *)v3 != v5 )
  {
    ++v4;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v8);
    v3 = v8;
  }
  std::_Tree<std::_Tmap_traits<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>,0>>::erase(
    a1,
    &v8,
    v7[0],
    v5);
  return v4;
}
