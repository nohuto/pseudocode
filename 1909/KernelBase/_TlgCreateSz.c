/*
 * XREFs of _TlgCreateSz @ 0x1800DA858
 * Callers:
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DA414 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DA5C8 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     _lambda_07c576da55dd6c8cd33b88a5da5c3e0d_::operator() @ 0x1800E6364 (_lambda_07c576da55dd6c8cd33b88a5da5c3e0d_--operator().c)
 *     _lambda_0af70b5b0de2cb0dfbf2ad1b9ebcd6cb_::operator() @ 0x1800E642C (_lambda_0af70b5b0de2cb0dfbf2ad1b9ebcd6cb_--operator().c)
 *     _lambda_57f03e5ac0869053c80906f17364ab35_::operator() @ 0x1800E6744 (_lambda_57f03e5ac0869053c80906f17364ab35_--operator().c)
 *     _lambda_6127a19f1fa6fa22414a3558465356bf_::operator() @ 0x1800E680C (_lambda_6127a19f1fa6fa22414a3558465356bf_--operator().c)
 *     _lambda_9f5d275f42b0c25e6f6854e2f256b3cc_::operator() @ 0x1800E68D4 (_lambda_9f5d275f42b0c25e6f6854e2f256b3cc_--operator().c)
 *     _lambda_a6de0827107e9706a45e5301b0d70901_::operator() @ 0x1800E699C (_lambda_a6de0827107e9706a45e5301b0d70901_--operator().c)
 *     _lambda_db062242c5255c27003c93c20b7a2aa8_::operator() @ 0x1800E6A64 (_lambda_db062242c5255c27003c93c20b7a2aa8_--operator().c)
 *     _lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3_::operator() @ 0x1800E6B2C (_lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3_--operator().c)
 *     _lambda_e3677b78524259525a7355671269c01a_::operator() @ 0x1800E6BF8 (_lambda_e3677b78524259525a7355671269c01a_--operator().c)
 *     _lambda_e5ff25e01e0041ec71627f397b1b62de_::operator() @ 0x1800E6CC0 (_lambda_e5ff25e01e0041ec71627f397b1b62de_--operator().c)
 *     _lambda_fc89b60f8941b33968cefd2238982890_::operator() @ 0x1800E6D88 (_lambda_fc89b60f8941b33968cefd2238982890_--operator().c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax

  LODWORD(v2) = 0;
  if ( psz )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  if ( !psz )
    psz = pszBase;
  *((_DWORD *)pDesc + 3) = 0;
  *(_QWORD *)pDesc = psz;
  *((_DWORD *)pDesc + 2) = v2 + 1;
}
