/*
 * XREFs of wil::details::ScopeExitFn__lambda_ce22eb668b0e3fcd313ed330b054d553___::_ScopeExitFn__lambda_ce22eb668b0e3fcd313ed330b054d553___ @ 0x1800DBFB4
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@Z @ 0x1800E1504 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$5 @ 0x1800E1C45 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_ce22eb668b0e3fcd313ed330b054d553_::operator() @ 0x1800DC9D8 (_lambda_ce22eb668b0e3fcd313ed330b054d553_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ce22eb668b0e3fcd313ed330b054d553___::_ScopeExitFn__lambda_ce22eb668b0e3fcd313ed330b054d553___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_ce22eb668b0e3fcd313ed330b054d553_::operator()();
  }
  return result;
}
