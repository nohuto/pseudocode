/*
 * XREFs of ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DFA64
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x1802CCBC0 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802CCD74 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802CCE54 (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802CCF0C (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802CEF60 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802D04C0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802D3B24 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802DFA88 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802E1858 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1802D3018 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

bool __fastcall COperationStatusTileRateChart::_TryStopRefreshing(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer *v1; // rcx
  bool result; // al

  v1 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 257);
  result = 1;
  if ( *(_QWORD *)v1 )
    return DirectUI::SimpleTimer::Stop(v1);
  return result;
}
