/*
 * XREFs of ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1802D5440
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     McTemplateU0qq @ 0x1801046C4 (McTemplateU0qq.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802D2C98 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802D8080 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1802E0138 (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804E583C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::OnHidden(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rdi
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v5; // rsi
  int ChildElementCount; // eax
  __int64 v7; // rcx
  COperationStatusTile *v8; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v9; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v8 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v8, a2, 6u) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 8LL))(*((_QWORD *)this + 38));
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 12));
    v10 = 0;
    v9 = Parent;
    v5 = Parent;
    DirectUI::Element::StartDefer(Parent, &v10);
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 12)) )
      COperationStatusTile::_MoveFocusToNextTile(v2, 0);
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 12),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this - 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
    DirectUI::Element::Remove(v5, *((struct DirectUI::Element **)this + 12));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ChildElementCount = DUI_GetChildElementCount(v5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0qq(v7, &OperationManager_TileRemoved_Info, *((unsigned int *)this + 10), ChildElementCount);
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 16LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & -(__int64)(v2 != 0LL));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  }
  COperationStatusTile::Release(v8);
}
