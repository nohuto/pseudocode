/*
 * XREFs of ??0TestReportingCache@details@tip@@QEAA@_N@Z @ 0x1800AA684
 * Callers:
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@@Z @ 0x18009E468 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AFB80 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateRep.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B2E30 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

tip::details::TestReportingCache *__fastcall tip::details::TestReportingCache::TestReportingCache(
        tip::details::TestReportingCache *this)
{
  unsigned __int64 v2; // rdx
  _QWORD *FastFailOnErr; // rax
  tip::details::TestReportingCache *result; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::_Alloc_sentinel_and_proxy();
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x20uLL, v2);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  *((_QWORD *)this + 7) = FastFailOnErr;
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
