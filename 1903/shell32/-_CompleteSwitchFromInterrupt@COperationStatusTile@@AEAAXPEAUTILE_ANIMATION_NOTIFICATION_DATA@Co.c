/*
 * XREFs of ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DAEC4
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802DD610 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1802DE834 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1802E0CFC (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802E31F4 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x1802E34C0 (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E3D7C (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1802E463C (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802E4CDC (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x18042DAC4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchFromInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  unsigned __int16 v4; // ax
  unsigned __int8 Descendent; // di
  unsigned __int16 v6; // ax
  unsigned __int8 v7; // al
  CopyTileAnimationUtils *v8; // rcx
  bool v9; // bl
  struct DirectUI::Element *v10; // r8
  CopyTileAnimationUtils *v11; // rcx
  struct DirectUI::Element *v12; // r8
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned __int8 v16; // al
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  bool v19; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-14h] BYREF

  COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, 1);
  COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, 1);
  if ( a2 )
  {
    v4 = StrToID(L"eltDetails");
    Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v4);
    v6 = StrToID(L"eltProgressBarContainer");
    v7 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v6);
    LOBYTE(v8) = *((_BYTE *)this + 160);
    v9 = v7;
    CopyTileAnimationUtils::ShowAnimationElement(v8, Descendent, v10);
    LOBYTE(v11) = *((_BYTE *)this + 160) == 0;
    CopyTileAnimationUtils::ShowAnimationElement(v11, v9, v12);
    if ( *((_BYTE *)this + 160) )
      COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2021) != 0 ? 2 : 0);
    if ( !*((_BYTE *)this + 536) )
    {
      v13 = StrToID(L"eltInterruptPane");
      v14 = DirectUI::Element::FindDescendent(this[19], v13);
      DirectUI::Element::DestroyAll(v14, 0);
    }
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
  }
  else
  {
    DirectUI::Element::StartDefer(this[19], &v20);
    COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)this, &v19);
    v15 = StrToID(L"eltRegularTile");
    v16 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v15);
    LOBYTE(v17) = 1;
    CopyTileAnimationUtils::ShowAnimationElement(v17, v16, v18);
    if ( v19 )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
    DirectUI::Element::EndDefer(this[19], v20);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
