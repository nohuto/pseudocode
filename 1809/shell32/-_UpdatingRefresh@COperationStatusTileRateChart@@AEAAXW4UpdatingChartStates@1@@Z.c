/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802E1858
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___::DoInvoke @ 0x1802CCC20 (DirectUI--SimpleTimer--InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x1802D3190 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 * Callees:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1802D88AC (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DA180 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DA598 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802DCD24 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802DCD6C (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802DCD94 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802DCF3C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1802DD668 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x1802DD728 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF7B8 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DFA64 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1802DFFA4 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x1802E01D8 (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4Res.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x1802E03CC (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 */

char __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  bool v4; // si
  signed int v5; // ebp
  double v6; // xmm2_8
  unsigned __int8 v7; // bp
  int v8; // eax
  _QWORD *v9; // rax
  COperationStatusTileRateChart *v10; // rcx
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  bool v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v12, &v13);
  v4 = v12;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( (int)COperationStatusTileRateChart::_RollbackSeries(
                (COperationStatusTileRateChart *)a1,
                *(_DWORD *)(a1 + 76),
                *(_DWORD *)(a1 + 72)) < 0
      || (v5 = *(_DWORD *)(a1 + 76) - 1,
          (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v5) < 0) )
    {
LABEL_16:
      if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
      {
        COperationStatusTileRateChart::_RefreshCore((HWND *)a1, a2 != 1);
        if ( a2 == 1 )
        {
          COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
          if ( v13 )
            COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
          COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
        }
      }
      goto LABEL_21;
    }
    *(_DWORD *)(a1 + 72) = v5;
  }
  v6 = *(double *)(a1 + 2104);
  if ( v13 || v6 > *(double *)(a1 + 56) )
  {
    v7 = 1;
    COperationStatusTileRateChart::_IncreaseScale(a1, 1, v6);
    v4 = 1;
  }
  else
  {
    v7 = 0;
  }
  v8 = 1;
  if ( !v7 )
    v8 = a2;
  a2 = v8;
  if ( COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(a1, v8, v7) >= 0 )
    COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(a1, a2);
  if ( a2 == 1 || v4 )
    goto LABEL_16;
LABEL_21:
  v9 = *(_QWORD **)(a1 + 2056);
  if ( *v9 )
  {
    if ( !v4
      || (LOBYTE(v9) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1), !(_BYTE)v9) )
    {
      LOBYTE(v9) = COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)a1);
    }
  }
  else if ( v4 )
  {
    LOBYTE(v9) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1);
    if ( (_BYTE)v9 )
      LOBYTE(v9) = COperationStatusTileRateChart::_StartUpdatingRefresh(v10);
  }
  return (char)v9;
}
