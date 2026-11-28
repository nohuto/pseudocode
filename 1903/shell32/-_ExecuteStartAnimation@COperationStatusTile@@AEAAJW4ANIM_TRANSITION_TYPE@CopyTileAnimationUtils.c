/*
 * XREFs of ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802DD758
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802E5934 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x1802DDB40 (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1802E2350 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x1802E34C0 (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E3D7C (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E4CDC (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042CE84 (-ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042CEE4 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x18042DAC4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18042DB1C (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 */

__int64 __fastcall COperationStatusTile::_ExecuteStartAnimation(__int64 a1, unsigned int a2)
{
  int started; // esi
  _QWORD *v5; // rcx
  unsigned int v6; // edi
  CopyTileAnimationUtils *v7; // rcx
  struct DirectUI::Element *v8; // r8
  struct DirectUI::Element *v9; // r8
  struct DirectUI::Element *v10; // r8
  struct DirectUI::Element *v11; // r8
  bool v13[112]; // [rsp+20h] [rbp-78h] BYREF

  started = -2147467259;
  memset_0(v13, 0, sizeof(v13));
  if ( (***(unsigned __int8 (__fastcall ****)(_QWORD, _QWORD, __int64))(*(_QWORD *)(a1 + 528) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 528) + 32LL),
         a2,
         (a1 + 24) & -(__int64)(a1 != 0)) )
  {
    v5 = *(_QWORD **)(a1 + 528);
    if ( *v5 )
      CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v5, 6LL);
    started = COperationStatusTile::_PrepareAnimationData(a1, a2, v13);
    if ( started >= 0 )
    {
      started = CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(
                  *(_QWORD *)(a1 + 528),
                  a2,
                  v13,
                  (a1 + 24) & -(__int64)(a1 != 0));
      if ( started < 0 )
      {
        CopyTileAnimationUtils::CTileAnimationManager::ForceAbandonAnimation(*(_QWORD *)(a1 + 528), 8LL);
        LOBYTE(v7) = 1;
        CopyTileAnimationUtils::ShowAnimationElement(v7, v13[8], v8);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, v13[16], v9);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, v13[24], v10);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, v13[40], v11);
        if ( a2 - 3 <= 1 )
        {
          COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)a1, v13[98]);
          COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)a1, v13[99]);
        }
      }
      else
      {
        v6 = a2 - 2;
        if ( v6 )
        {
          if ( v6 == 1 && !*(_BYTE *)(a1 + 536) )
          {
            COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)a1, 0LL);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
          }
        }
        else
        {
          COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)a1);
        }
      }
    }
  }
  return (unsigned int)started;
}
