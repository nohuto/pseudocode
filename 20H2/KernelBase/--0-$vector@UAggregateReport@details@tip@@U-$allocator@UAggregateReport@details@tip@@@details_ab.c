/*
 * XREFs of ??0?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@@Z @ 0x1800AA1D4
 * Callers:
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x1800B0544 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0358 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x1800B077C (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 */

__int64 *__fastcall std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rax

  *a1 = 0LL;
  v2 = a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
    v4 = tip::details_abi::allocator<tip::details::AggregateReport>::allocate(a1, a2);
    *a1 = v4;
    for ( a1[2] = v4 + 24 * v2; v2; --v2 )
    {
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_DWORD *)(v4 + 16) = 0;
      *(_DWORD *)(v4 + 20) = 0;
      v4 += 24LL;
    }
    a1[1] = v4;
  }
  return a1;
}
