/*
 * XREFs of ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802D52D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq @ 0x1801046C4 (McTemplateU0qq.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802D2C98 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1802DD960 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802E2954 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E34DC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802E3FA0 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E443C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x1802E4498 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1802E4C60 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802E5790 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802E6538 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnExecuting(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rsi
  __int64 v4; // rcx
  HWND ProgressHWND; // rax
  __int64 v6; // rbx
  unsigned int v7; // r8d
  COperationStatusTile *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v8 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v8, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq(v4, &OperationManager_Executing_Info, *((unsigned int *)this + 41), *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    ProgressHWND = OperationTileElement::_GetProgressHWND(*((OperationTileElement **)this + 12));
    SendMessageW(ProgressHWND, 0x410u, 1uLL, 0LL);
    v6 = *((_QWORD *)this + 15);
    v7 = *(_DWORD *)(v6 + 200);
    *(_BYTE *)(v6 + 121) = 1;
    *(_BYTE *)(v6 + 2020) = 0;
    COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)v6, 1, v7);
    COperationStatusTileRateChartAccessibilityHelper::_SetToState(v6 + 880, 0LL);
    COperationStatusTileRateChart::_RefreshCore(v6, *(_BYTE *)(v6 + 2021) != 0 ? 2 : 0);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 96LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v8);
}
