/*
 * XREFs of ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1802DE384
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802D04C0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802D4B94 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 * Callees:
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1802CDB24 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x1802D7D10 (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042E7DC (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_SetFocusOnPauseOrCancelButton(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // rax
  bool v4; // bl
  struct DirectUI::Element *v5; // r8

  v2 = StrToID(L"eltRegularTile");
  if ( GetVisibleDescendent(this[19], v2) )
  {
    PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(this);
    v4 = (char)PauseOrCancelButtonAsFocusTarget;
    if ( PauseOrCancelButtonAsFocusTarget )
    {
      if ( !DirectUI::Element::GetKeyWithin(PauseOrCancelButtonAsFocusTarget) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v4, v5);
    }
  }
}
