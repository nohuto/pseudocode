/*
 * XREFs of ?get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ @ 0x1800B0F34
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x1800A60D4 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD458 (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     atexit @ 0x180006AD0 (atexit.c)
 *     _Init_thread_footer @ 0x180097628 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180097694 (_Init_thread_header.c)
 */

__int128 *__fastcall tip::details::TipRegistryAggregateResultsStorage::get_reports(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    return (__int128 *)(a1 + 16);
  if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA);
    if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA == -1 )
    {
      qword_1802B9FE0 = 0LL;
      `tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty = 0LL;
      atexit(`tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::`dynamic atexit destructor for 'empty'');
      Init_thread_footer(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA);
    }
  }
  return &`tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty;
}
