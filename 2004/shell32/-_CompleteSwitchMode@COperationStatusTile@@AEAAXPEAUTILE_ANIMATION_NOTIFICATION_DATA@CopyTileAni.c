/*
 * XREFs of ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18030BA90
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18030E078 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180313F34 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180314AF0 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180315B20 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180452344 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchMode(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // r8

  COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, *((_BYTE *)a2 + 18));
  COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, *((_BYTE *)a2 + 19));
  if ( *((_BYTE *)this + 160) )
    COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2021) != 0 ? 2 : 0);
  if ( *((_BYTE *)a2 + 17) )
  {
    v4 = this[19];
    v5 = StrToID(L"eltCancelButton");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    if ( Descendent )
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v7);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
