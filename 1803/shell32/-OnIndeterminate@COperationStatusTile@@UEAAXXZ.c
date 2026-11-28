/*
 * XREFs of ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802760F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180273B24 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x18027D724 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18028208C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180282AC8 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180283414 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180283824 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x180283868 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180283F74 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180284964 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180285624 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnIndeterminate(COperationStatusTile *this, __int64 a2)
{
  OperationTileElement **v2; // rdi
  HWND ProgressHWND; // rax
  OperationTileElement *v4; // rbx
  unsigned int v5; // r8d
  COperationStatusTile *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (OperationTileElement **)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6, a2, 6u) )
  {
    COperationStatusTile::_SetIndeterminateMode((COperationStatusTile *)v2, 1);
    COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)v2, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing((COperationStatusTile *)v2);
    COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)v2, 1);
    ProgressHWND = OperationTileElement::_GetProgressHWND(v2[19]);
    SendMessageW(ProgressHWND, 0x410u, 1uLL, 0LL);
    v4 = v2[22];
    v5 = *((_DWORD *)v4 + 50);
    *((_BYTE *)v4 + 121) = 1;
    *((_BYTE *)v4 + 2020) = 0;
    COperationStatusTileRateChart::_UpdateColors(v4, 1, v5);
    COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v4 + 880, 0LL);
    COperationStatusTileRateChart::_RefreshCore(v4, *((_BYTE *)v4 + 2021) != 0 ? 2 : 0);
    COperationStatusTile::_UpdateSummaryFromCache((COperationStatusTile *)v2);
  }
  COperationStatusTile::Release(v6);
}
