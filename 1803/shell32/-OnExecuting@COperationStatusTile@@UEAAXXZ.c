/*
 * XREFs of ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180275E00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qq @ 0x180196300 (McTemplateU0qq.c)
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

void __fastcall COperationStatusTile::OnExecuting(COperationStatusTile *this, __int64 a2)
{
  OperationTileElement **v2; // rdi
  __int64 v4; // rcx
  HWND ProgressHWND; // rax
  OperationTileElement *v6; // rbx
  unsigned int v7; // r8d
  COperationStatusTile *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (OperationTileElement **)((char *)this - 56);
  v8 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v8, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq(v4, &OperationManager_Executing_Info, *((_DWORD *)this + 41), *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode((COperationStatusTile *)v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)v2, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing((COperationStatusTile *)v2);
    COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)v2, 1);
    ProgressHWND = OperationTileElement::_GetProgressHWND(v2[19]);
    SendMessageW(ProgressHWND, 0x410u, 1uLL, 0LL);
    v6 = v2[22];
    v7 = *((_DWORD *)v6 + 50);
    *((_BYTE *)v6 + 121) = 1;
    *((_BYTE *)v6 + 2020) = 0;
    COperationStatusTileRateChart::_UpdateColors(v6, 1, v7);
    COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v6 + 880, 0LL);
    COperationStatusTileRateChart::_RefreshCore(v6, *((_BYTE *)v6 + 2021) != 0 ? 2 : 0);
    COperationStatusTile::_UpdateSummaryFromCache((COperationStatusTile *)v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 96LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v8);
}
