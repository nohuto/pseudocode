/*
 * XREFs of ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x18009E278
 * Callers:
 *     TipInitializeGlobals @ 0x1800B281C (TipInitializeGlobals.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x1800A6A60 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UStoredTestData@details@tip@@.c)
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ @ 0x1800AA0FC (--0-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800AAA50 (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B2E88 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180104684 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,>(
        int a1)
{
  PRTL_SRWLOCK v1; // rbx
  void *v2; // rdx

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v1 = tip::details::g_ptestsMachine;
      if ( tip::details::g_ptestsMachine )
      {
        tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)&tip::details::g_ptestsMachine[5]);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v1[4]);
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>(
          &v1[1],
          &v1[1],
          *((_QWORD *)v1[1].Ptr + 1));
        tip::details_abi::RtlFreeFastFailOnErr(v1[1].Ptr, v2);
        tip::details::g_ptestsMachine = 0LL;
      }
    }
  }
  else if ( !tip::details::g_ptestsMachine )
  {
    memset_0(&unk_1802B9CD0, 0, 0x258uLL);
    tip::details::g_ptestsMachine = (PRTL_SRWLOCK)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::DurableTestManager<tip::details::TipRegistryStorage>(&unk_1802B9CD0);
  }
}
