/*
 * XREFs of ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800AA998
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x1800A60D4 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD458 (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEAAXXZ @ 0x1800954F0 (-_Tidy@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@detail.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800EB380 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EBB2C (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage(
        tip::details::TipRegistryAggregateResultsStorage *this,
        void *a2)
{
  void *v3; // rdx
  wil::details *v4; // rcx

  std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Tidy(
    (__int64)this + 16,
    a2);
  v4 = (wil::details *)*((_QWORD *)this + 1);
  if ( v4 )
    wil::details::ReleaseMutex(v4, v3);
  if ( *(_QWORD *)this )
    wil::details::CloseHandle(*(wil::details **)this, v3);
}
