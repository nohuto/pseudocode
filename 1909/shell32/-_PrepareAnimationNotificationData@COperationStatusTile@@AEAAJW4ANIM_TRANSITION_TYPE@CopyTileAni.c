/*
 * XREFs of ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1802E1B40
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1802E1AB0 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_GetCancelButtonEnabled@COperationStatusTile@@AEAA_NXZ @ 0x1802DD560 (-_GetCancelButtonEnabled@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_GetPauseButtonEnabled@COperationStatusTile@@AEAA_NXZ @ 0x1802DD73C (-_GetPauseButtonEnabled@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E34DC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E443C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationNotificationData(__int64 a1, int a2, __int64 a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v7; // rax

  v5 = *(DirectUI::Element **)(a3 + 8);
  if ( v5 && DirectUI::Element::GetKeyWithin(v5) )
  {
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(a3 + 96) = 1;
  }
  if ( *(_BYTE *)(a3 + 96) || *(_BYTE *)(a1 + 536) )
  {
    v7 = *(_QWORD *)(a3 + 24);
    *(_WORD *)(a3 + 96) = 257;
    if ( !v7 )
      v7 = *(_QWORD *)(a3 + 40);
    *(_QWORD *)(a3 + 88) = v7;
  }
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    *(_BYTE *)(a3 + 98) = COperationStatusTile::_GetPauseButtonEnabled((DirectUI::Element **)a1);
    *(_BYTE *)(a3 + 99) = COperationStatusTile::_GetCancelButtonEnabled((DirectUI::Element **)a1);
    COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)a1, 0);
    COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)a1, 0);
  }
  return 0LL;
}
