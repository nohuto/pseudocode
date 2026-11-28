/*
 * XREFs of ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x180305270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z @ 0x180300900 (-_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180303AAC (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18030F484 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180314AF0 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180315B20 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180317DC0 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCommandCancelling(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  struct ISearchTypeAheadEventsSink *v6; // r14
  COperationStatusTile *v7; // [rsp+20h] [rbp-18h] BYREF
  struct IObjectCollection v8; // [rsp+28h] [rbp-10h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6u) )
  {
    LOBYTE(v8.lpVtbl) = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v5 = *((_QWORD *)this + 6);
      v6 = *(struct ISearchTypeAheadEventsSink **)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        _CallSetFirstSuggestionsBatch(v6, &v8);
        (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 0);
    COperationStatusTile::_UpdateSummaryFromCache(v3);
    COperationStatusTileProgressTimer::_HideCore(*((COperationStatusTileProgressTimer **)this + 16));
  }
  COperationStatusTile::Release(v7);
}
