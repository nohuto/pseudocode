/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802D5960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802D2A54 (-ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802D2C98 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1802DDF94 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1802E2FBC (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E34DC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E443C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802E6538 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnInterruptingComplete(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  __int64 v4; // rcx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5, a2, 6u) )
  {
    COperationStatusTile::_HandleInterruptComplete(v2);
    v4 = *((_QWORD *)this + 40);
    if ( v4 )
    {
      CoTaskMemFree(*(LPVOID *)(v4 + 8));
      CoTaskMemFree(*((LPVOID *)this + 40));
      *((_QWORD *)this + 40) = 0LL;
    }
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 32LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & -(__int64)(v2 != 0LL));
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2LL);
    COperationStatusTileRateChart::ExitInterruptedMode(*((COperationStatusTileRateChart **)this + 15));
  }
  COperationStatusTile::Release(v5);
}
