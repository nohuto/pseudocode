/*
 * XREFs of ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802E2954
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x1802D26A0 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802D2854 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802D29D8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x1802D472C (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1802D47A0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802D4A00 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802D52D0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802D55F0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802D5F60 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x1802D6600 (-OnShown@COperationStatusTile@@UEAAJXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1802D8ADC (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x1802D8C18 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DA624 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DA808 (-_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAni.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1802DB364 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802E19AC (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802E1BEC (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802E1D5C (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_ProcessAnimationChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802E1EE0 (-_ProcessAnimationChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1802E4ED0 (-_ShowDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802E5790 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802E7244 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_RefreshCore(HWND *a1, int a2)
{
  if ( !a2 )
    SendMessageW(a1[3], 0x410u, 0LL, 0LL);
  RedrawWindow(a1[182], 0LL, 0LL, 0x405u);
  return COperationStatusTileRateChart::_ShowIfNeeded((COperationStatusTileRateChart *)a1);
}
