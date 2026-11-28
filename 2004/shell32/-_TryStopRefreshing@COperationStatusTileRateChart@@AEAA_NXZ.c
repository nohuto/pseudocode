/*
 * XREFs of ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180316C7C
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x180303490 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180303650 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180303728 (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803037D8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x180305980 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180306F70 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18030A7A8 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x180316CA0 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180318B3C (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180309BCC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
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
