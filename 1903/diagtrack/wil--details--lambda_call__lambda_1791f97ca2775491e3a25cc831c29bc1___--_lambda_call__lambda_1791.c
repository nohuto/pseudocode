/*
 * XREFs of wil::details::lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___::_lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___ @ 0x1800186F0
 * Callers:
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800D3DEC (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData2_::_1_::dtor$1 @ 0x1800D45A1 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData2_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___::_lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___(
        __int64 a1)
{
  _QWORD *v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned __int64)(*v1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x100D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
      JUMPOUT(0x180018732LL);
    }
  }
}
