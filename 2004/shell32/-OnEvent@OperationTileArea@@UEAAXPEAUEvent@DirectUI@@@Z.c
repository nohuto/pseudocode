/*
 * XREFs of ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180305D00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180021614 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180300624 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z @ 0x18030072C (--$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x180311734 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180452344 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18055F25C (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall OperationTileArea::OnEvent(OperationTileArea *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v4; // rbx
  struct DirectUI::Layout *v5; // r10
  __int64 v6; // r9
  int v7; // esi
  struct DirectUI::Element *v8; // rax
  OperationTileArea *v9; // rcx
  struct DirectUI::Element *ImmediateChild; // rsi
  struct DirectUI::Layout *Layout; // rax
  struct DirectUI::Element *v12; // rax
  OperationTileArea *v13; // rcx
  DirectUI::Element *v14; // rax
  struct DirectUI::Element *AncestorElement; // rax
  CopyTileAnimationUtils *v16; // rcx
  struct DirectUI::Element *v17; // r8
  __int64 v18; // rsi
  unsigned __int16 ID; // bx
  DirectUI::Element *v20; // rbx
  bool Selected; // al
  __int64 (__fastcall *v22)(char *); // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v24[24]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v25[24]; // [rsp+68h] [rbp+Fh] BYREF

  v22 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( !operator==((_QWORD *)a2 + 1, &v22) )
  {
    v22 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v22) )
      goto LABEL_27;
    if ( *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_27;
    v18 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
      goto LABEL_27;
    v20 = (DirectUI::Element *)element_cast<CheckboxElement>(v18);
    Selected = DirectUI::Element::GetSelected(v20);
    DirectUI::Element::SetSelected(v20, !Selected);
    goto LABEL_26;
  }
  v4 = 0LL;
  if ( *((_DWORD *)a2 + 5) > 1u || ((*((_DWORD *)a2 + 8) - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( *((_DWORD *)a2 + 5) != 2 || ((*((_DWORD *)a2 + 8) - 12) & 0xFFFFFFFD) != 0 )
      goto LABEL_27;
    ImmediateChild = DirectUI::Element::GetImmediateChild(this, *(struct DirectUI::Element **)a2);
    DirectUI::NavReference::Init((DirectUI::NavReference *)v25, *(struct DirectUI::Element **)a2, 0LL);
    v22 = 0LL;
    Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v22);
    v12 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, struct DirectUI::Element *, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                        Layout,
                                        this,
                                        ImmediateChild,
                                        *((unsigned int *)a2 + 8),
                                        v25,
                                        0);
    if ( v12 )
    {
      v4 = OperationTileArea::_NavigateToTile(v13, v12, *((_DWORD *)a2 + 8), *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    else
    {
      v14 = (DirectUI::Element *)element_cast<OperationTileElement>((__int64)ImmediateChild);
      *((_BYTE *)v14 + 200) = 1;
      DirectUI::Element::EnsureVisible(v14);
    }
    CValuePtr::Release((DirectUI::Value **)&v22);
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v24, this, 0LL);
    v23 = 0LL;
    v5 = DirectUI::Element::GetLayout(this, &v23);
    v6 = 14LL;
    v7 = 12;
    if ( *((_DWORD *)a2 + 8) != 3 )
      v6 = 12LL;
    v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)v5 + 56LL))(
                                       v5,
                                       this,
                                       0LL,
                                       v6,
                                       v24,
                                       0);
    if ( v8 )
    {
      if ( *((_DWORD *)a2 + 8) != 3 )
        v7 = 14;
      v4 = OperationTileArea::_NavigateToTile(v9, v8, v7, *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    CValuePtr::Release(&v23);
  }
  if ( v4 )
  {
    if ( *((_BYTE *)a2 + 36) )
    {
      AncestorElement = _FindAncestorElement(v4, OperationTileElement::s_pClassInfo);
      if ( AncestorElement )
        *((_BYTE *)AncestorElement + 200) = 1;
      LOBYTE(v16) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v16, (bool)v4, v17);
    }
LABEL_26:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_27:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
