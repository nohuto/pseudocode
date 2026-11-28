/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@2@AEBI@Z @ 0x1800B10FC
 * Callers:
 *     ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18009E1A0 (--$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV-.c)
 *     ??A?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UProcessTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800AAD10 (--A-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-.c)
 *     ??A?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UStoredTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800AAD6C (--A-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::lower_bound(
        __int64 *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 *v3; // r9
  __int64 *v4; // rax

  v3 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( *((_DWORD *)v4 + 8) >= *a3 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
    }
  }
  *a2 = v3;
  return a2;
}
