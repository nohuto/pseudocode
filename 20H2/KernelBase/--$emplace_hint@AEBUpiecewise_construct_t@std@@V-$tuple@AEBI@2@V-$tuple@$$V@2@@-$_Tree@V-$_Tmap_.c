/*
 * XREFs of ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800A9418
 * Callers:
 *     ??A?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UProcessTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800AAD10 (--A-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x1800A7580 (--$_Insert_hint@AEAU-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PE.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B2E30 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<unsigned int const &>,std::tuple<>>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _DWORD **a5)
{
  __int64 v5; // rdi
  _DWORD *FastFailOnErr; // rsi
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rax

  v5 = *a1;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, (unsigned __int64)a2);
  FastFailOnErr[8] = **a5;
  *((_QWORD *)FastFailOnErr + 6) = 0LL;
  *((_QWORD *)FastFailOnErr + 5) = 0LL;
  *((_QWORD *)FastFailOnErr + 6) = 0LL;
  v11 = tip::details_abi::RtlAllocateFastFailOnErr(0x88uLL, v10);
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  *((_QWORD *)FastFailOnErr + 5) = v11;
  *(_QWORD *)FastFailOnErr = v5;
  *((_QWORD *)FastFailOnErr + 1) = v5;
  *((_QWORD *)FastFailOnErr + 2) = v5;
  *((_WORD *)FastFailOnErr + 12) = 0;
  std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::_Insert_hint<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>> &,std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *> *>(
    a1,
    a2,
    a3,
    FastFailOnErr + 8,
    (__int64)FastFailOnErr);
  return a2;
}
