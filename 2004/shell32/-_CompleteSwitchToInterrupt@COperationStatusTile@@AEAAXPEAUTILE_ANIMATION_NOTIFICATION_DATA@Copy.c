/*
 * XREFs of ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18030BB30
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803067C0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18030E078 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x18030E5B0 (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1803118D4 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180314C2C (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180453040 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchToInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  DirectUI::Element *v7; // rsi
  unsigned __int16 v8; // ax
  CopyTileAnimationUtils *v9; // rcx
  struct DirectUI::Element *v10; // r8
  bool KeyWithin; // bl
  struct DirectUI::Element *v12; // r8
  unsigned int v13; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
  }
  else
  {
    v3 = this[19];
    v4 = StrToID(L"eltRegularTile");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = this[19];
    v7 = Descendent;
    v8 = StrToID(L"eltInterruptPane");
    LOBYTE(v6) = (unsigned __int8)DirectUI::Element::FindDescendent(v6, v8);
    DirectUI::Element::StartDefer(this[19], &v13);
    LOBYTE(v9) = 1;
    if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v9, (bool)v6, v10) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(v7);
      CopyTileAnimationUtils::ShowAnimationElement(0LL, (bool)v7, v12);
      if ( KeyWithin )
        COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
    }
    DirectUI::Element::EndDefer(this[19], v13);
    COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)this);
  }
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)this[45] + 24LL))(
    this[45],
    (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
