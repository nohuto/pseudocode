/*
 * XREFs of wil::details::ScopeExitFn__lambda_11863b021eed43af04115c8e3f705eef___::_ScopeExitFn__lambda_11863b021eed43af04115c8e3f705eef___ @ 0x1800DBE50
 * Callers:
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800E0D68 (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData2_::_1_::dtor$5 @ 0x1800E14CC (_Microsoft--Diagnostics--UtcApiManager--FetchReportData2_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_11863b021eed43af04115c8e3f705eef_::operator() @ 0x1800DC46C (_lambda_11863b021eed43af04115c8e3f705eef_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_11863b021eed43af04115c8e3f705eef___::_ScopeExitFn__lambda_11863b021eed43af04115c8e3f705eef___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_11863b021eed43af04115c8e3f705eef_::operator()();
  }
  return result;
}
