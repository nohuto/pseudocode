/*
 * XREFs of ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800ACF38
 * Callers:
 *     ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE584 (-TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTes.c)
 *     TestClose @ 0x1800B2340 (TestClose.c)
 * Callees:
 *     ??A?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UProcessTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800AAD10 (--A-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800B0A88 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@3_ea_1800B0A88.c)
 */

void __fastcall tip::details::ProcessTestManager::ReleaseTestHandle(
        tip::details::ProcessTestManager *this,
        struct tip::details::ProcessTestData *a2)
{
  _DWORD *v4; // rax

  if ( (*(_DWORD *)a2)-- == 1 && (*((_DWORD *)a2 + 15) & 0x100) != 0 )
  {
    v4 = std::map<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>::operator[](
           (__int64)this + 8,
           (__int64)a2 + 8);
    std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::erase(
      v4,
      (char *)a2 + 12);
  }
}
