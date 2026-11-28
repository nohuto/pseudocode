/*
 * XREFs of _lambda_11863b021eed43af04115c8e3f705eef_::operator() @ 0x1800CC168
 * Callers:
 *     wil::details::lambda_call__lambda_11863b021eed43af04115c8e3f705eef___::_lambda_call__lambda_11863b021eed43af04115c8e3f705eef___ @ 0x1800CBC70 (wil--details--lambda_call__lambda_11863b021eed43af04115c8e3f705eef___--_lambda_call__lambda_1186.c)
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800D3DEC (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall lambda_11863b021eed43af04115c8e3f705eef_::operator()(__int64 **a1)
{
  __int64 v1; // rsi
  __int64 i; // rbx
  __int64 j; // rdi

  v1 = (*a1)[1];
  for ( i = **a1; i != v1; i += 8064LL )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 8000); j = (unsigned int)(j + 1) )
      operator delete(*(void **)(*(_QWORD *)(i + 7992) + 8 * j));
    operator delete(*(void **)(i + 7992));
    operator delete(*(void **)(i + 7960));
  }
}
