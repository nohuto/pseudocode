/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1802E09D8
 * Callers:
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1802D5CE0 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DB298 (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AD73C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180534F28 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall COperationStatusTile::_MoveFocusToNextTile(struct DirectUI::Element **this, char a2)
{
  struct DirectUI::Element *v4; // rcx
  DirectUI::Element *AncestorElement; // rsi
  struct DirectUI::Layout *Layout; // rbx
  struct DirectUI::Element *ImmediateChild; // r14
  DirectUI::Element *v8; // rcx
  struct DirectUI::Value *v9; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v12; // [rsp+68h] [rbp-40h]
  char v13; // [rsp+80h] [rbp-28h]

  DirectUI::NavReference::Init((DirectUI::NavReference *)v10, this[19], 0LL);
  v4 = this[19];
  v9 = 0LL;
  AncestorElement = _FindAncestorElement(v4, OperationTileArea::s_pClassInfo);
  Layout = DirectUI::Element::GetLayout(AncestorElement, &v9);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(AncestorElement, this[19]);
    v8 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                AncestorElement,
                                ImmediateChild,
                                14LL,
                                v10,
                                0);
    if ( v8
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)v10, this[19], 0LL),
          (v8 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       AncestorElement,
                                       ImmediateChild,
                                       12LL,
                                       v10,
                                       0)) != 0LL) )
    {
      v12 = OperationTileElement::SetDefaultFocus;
      v13 = a2;
      DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v11, 1, 0);
    }
  }
  CValuePtr::Release(&v9);
}
