/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x180303490
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180311400 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180313F34 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke(__int64 a1)
{
  COperationStatusTileRateChart *v1; // rbx

  v1 = *(COperationStatusTileRateChart **)(a1 + 8);
  if ( *((_BYTE *)v1 + 2021) )
  {
    if ( COperationStatusTileRateChart::_IsVisible(v1) )
      COperationStatusTileRateChart::_RefreshCore(v1, 2LL);
    COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(v1);
  }
  else
  {
    COperationStatusTileRateChart::_TryStopRefreshing(v1);
  }
}
