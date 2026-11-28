/*
 * XREFs of ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1802D4150
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     McTemplateU0qq @ 0x1801046C4 (McTemplateU0qq.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802D2C98 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E34DC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802E3FA0 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E443C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

void __fastcall COperationStatusTile::OnCancelled(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  COperationStatusTile *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq(v4, &OperationManager_Cancelled_Info, *((unsigned int *)this + 41), *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, &OperationManager_TileCancelled_Info, v6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 80LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v7);
}
