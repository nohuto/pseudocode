/*
 * XREFs of ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180275900
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800228EC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180271130 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z @ 0x180271220 (--$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18027FD44 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803C2F48 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804B7B80 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall OperationTileArea::OnEvent(OperationTileArea *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v4; // rsi
  int v5; // ebx
  struct DirectUI::Layout *v6; // r10
  int v7; // r14d
  __int64 v8; // r9
  struct DirectUI::Element *v9; // rax
  OperationTileArea *v10; // rcx
  DirectUI::Value **v11; // rcx
  struct DirectUI::Element *ImmediateChild; // rbx
  struct DirectUI::Layout *Layout; // rax
  struct DirectUI::Element *v14; // rax
  OperationTileArea *v15; // rcx
  DirectUI::Element *v16; // rax
  struct DirectUI::Element *AncestorElement; // rax
  CopyTileAnimationUtils *v18; // rcx
  struct DirectUI::Element *v19; // r8
  __int64 v20; // rsi
  unsigned __int16 ID; // bx
  DirectUI::Element *v22; // rbx
  bool Selected; // al
  __int64 (__fastcall *v24)(char *); // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::Value *v25; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v26[24]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v27[24]; // [rsp+68h] [rbp+Fh] BYREF

  v24 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( !operator==((_QWORD *)a2 + 1, &v24) )
  {
    v24 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v24) )
      goto LABEL_27;
    if ( *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_27;
    v20 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
      goto LABEL_27;
    v22 = (DirectUI::Element *)element_cast<CheckboxElement>(v20);
    Selected = DirectUI::Element::GetSelected(v22);
    DirectUI::Element::SetSelected(v22, !Selected);
    goto LABEL_26;
  }
  v4 = 0LL;
  if ( *((_DWORD *)a2 + 5) > 1u || ((*((_DWORD *)a2 + 8) - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( *((_DWORD *)a2 + 5) != 2 || ((*((_DWORD *)a2 + 8) - 12) & 0xFFFFFFFD) != 0 )
      goto LABEL_27;
    ImmediateChild = DirectUI::Element::GetImmediateChild(this, *(struct DirectUI::Element **)a2);
    DirectUI::NavReference::Init((DirectUI::NavReference *)v27, *(struct DirectUI::Element **)a2, 0LL);
    v24 = 0LL;
    Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v24);
    v14 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, struct DirectUI::Element *, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                        Layout,
                                        this,
                                        ImmediateChild,
                                        *((unsigned int *)a2 + 8),
                                        v27,
                                        0);
    if ( v14 )
    {
      v4 = OperationTileArea::_NavigateToTile(v15, v14, *((_DWORD *)a2 + 8), *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    else
    {
      v16 = (DirectUI::Element *)element_cast<OperationTileElement>((__int64)ImmediateChild);
      *((_BYTE *)v16 + 192) = 1;
      DirectUI::Element::EnsureVisible(v16);
    }
    v11 = (DirectUI::Value **)&v24;
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v26, this, 0LL);
    v25 = 0LL;
    v5 = *((_DWORD *)a2 + 8);
    v6 = DirectUI::Element::GetLayout(this, &v25);
    v7 = 12;
    v8 = 14LL;
    if ( v5 != 3 )
      v8 = 12LL;
    v9 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)v6 + 56LL))(
                                       v6,
                                       this,
                                       0LL,
                                       v8,
                                       v26,
                                       0);
    if ( v9 )
    {
      if ( *((_DWORD *)a2 + 8) != 3 )
        v7 = 14;
      v4 = OperationTileArea::_NavigateToTile(v10, v9, v7, *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    v11 = &v25;
  }
  CValuePtr::Release(v11);
  if ( v4 )
  {
    if ( *((_BYTE *)a2 + 36) )
    {
      AncestorElement = _FindAncestorElement(v4, OperationTileElement::s_pClassInfo);
      if ( AncestorElement )
        *((_BYTE *)AncestorElement + 192) = 1;
      LOBYTE(v18) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v18, (bool)v4, v19);
    }
LABEL_26:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_27:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
