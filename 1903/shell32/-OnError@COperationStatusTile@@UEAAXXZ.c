/*
 * XREFs of ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802D52A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802D3538 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1802DE200 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802E31F4 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1802E5500 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802E5CF0 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802E6030 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTile::OnError(COperationStatusTile *this, __int64 a2)
{
  HWND ProgressHWND; // rax
  __int64 v4; // rbx
  unsigned int v5; // r8d
  COperationStatusTile *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6, a2, 6u) )
  {
    ProgressHWND = OperationTileElement::_GetProgressHWND(*((OperationTileElement **)this + 12));
    SendMessageW(ProgressHWND, 0x410u, 2uLL, 0LL);
    v4 = *((_QWORD *)this + 15);
    v5 = *(_DWORD *)(v4 + 200);
    *(_BYTE *)(v4 + 121) = 0;
    *(_BYTE *)(v4 + 2020) = 1;
    COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)v4, 3, v5);
    COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)v4);
    COperationStatusTileRateChartAccessibilityHelper::_SetToState(v4 + 880, 2LL);
    COperationStatusTileRateChart::_RefreshCore(v4, *(_BYTE *)(v4 + 2021) != 0 ? 2 : 0);
  }
  COperationStatusTile::Release(v6);
}
