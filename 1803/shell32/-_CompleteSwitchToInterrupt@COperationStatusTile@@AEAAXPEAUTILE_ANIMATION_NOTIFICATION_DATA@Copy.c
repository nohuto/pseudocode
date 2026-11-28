/*
 * XREFs of ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18027AABC
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802762A0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18027CD08 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x18027D1A4 (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18027FEA8 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180282BC4 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1803C399C (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchToInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v5; // ax
  unsigned __int8 v6; // bl
  CopyTileAnimationUtils *v7; // rcx
  struct DirectUI::Element *v8; // r8
  bool KeyWithin; // bl
  struct DirectUI::Element *v10; // r8
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
  }
  else
  {
    v3 = StrToID(L"eltRegularTile");
    Descendent = DirectUI::Element::FindDescendent(this[19], v3);
    v5 = StrToID(L"eltInterruptPane");
    v6 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v5);
    DirectUI::Element::StartDefer(this[19], &v11);
    LOBYTE(v7) = 1;
    if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v7, v6, v8) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
      CopyTileAnimationUtils::ShowAnimationElement(0LL, (bool)Descendent, v10);
      if ( KeyWithin )
        COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
    }
    DirectUI::Element::EndDefer(this[19], v11);
    COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)this);
  }
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)this[45] + 24LL))(
    this[45],
    (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
