/*
 * XREFs of ?_GetPauseButtonEnabled@COperationStatusTile@@AEAA_NXZ @ 0x1802D7CC4
 * Callers:
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1802DC10C (-_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAni.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTile::_GetPauseButtonEnabled(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(this[19], v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
