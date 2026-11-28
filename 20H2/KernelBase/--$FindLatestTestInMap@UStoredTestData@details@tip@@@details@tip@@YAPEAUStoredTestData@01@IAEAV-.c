/*
 * XREFs of ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18009E1A0
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE01C (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE280 (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800AAECC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800B0C08 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U-$allocator.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@2@AEBI@Z @ 0x1800B10FC (-lower_bound@-$_Tree@V-$_Tmap_traits@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-.c)
 */

_QWORD *__fastcall tip::details::FindLatestTestInMap<tip::details::StoredTestData>(unsigned int a1, __int64 a2)
{
  _QWORD *v3; // r10
  __int64 v4; // r11
  _QWORD *v5; // rax
  __int64 v7; // rbx
  _QWORD **v8; // rdi
  _QWORD *v9; // r9
  __int64 v10; // r10
  _QWORD *v11; // rax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp+10h] BYREF

  v12 = a1;
  std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::lower_bound(
    a2,
    &v13,
    &v12);
  v5 = v13;
  if ( v13 == (_QWORD *)*v3 || a1 < *((_DWORD *)v13 + 8) )
    v5 = (_QWORD *)*v3;
  if ( v5 == (_QWORD *)*v3 )
    return 0LL;
  v7 = 0LL;
  v8 = (_QWORD **)(v5 + 5);
  if ( v4 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::find(
      v5 + 5,
      &v13,
      v4);
    if ( v13 != *v8 )
      return v13 + 6;
    return (_QWORD *)v7;
  }
  else
  {
    v9 = *v8;
    v10 = 0LL;
    v11 = (_QWORD *)**v8;
    v13 = v11;
    while ( v11 != v9 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v13);
      v11 = v13;
    }
    return (_QWORD *)v10;
  }
}
