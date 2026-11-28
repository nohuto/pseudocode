/*
 * XREFs of ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x180307530
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180110A44 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180303AAC (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180314AF0 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180315628 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180315B20 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x180315BD0 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180317DC0 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnResuming(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  __int64 v4; // rcx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_Resuming_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v3, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v3);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v3);
  }
  COperationStatusTile::Release(v5);
}
