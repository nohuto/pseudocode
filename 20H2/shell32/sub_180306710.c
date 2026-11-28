/*
 * XREFs of sub_180306710 @ 0x180306710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180301034 @ 0x180301034 (sub_180301034.c)
 *     sub_18030113C @ 0x18030113C (sub_18030113C.c)
 *     sub_180312144 @ 0x180312144 (sub_180312144.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_18055FCEC @ 0x18055FCEC (sub_18055FCEC.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180306710(DirectUI::Element *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  struct DirectUI::Layout *v5; // r10
  __int64 v6; // r9
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  struct DirectUI::Element *ImmediateChild; // rsi
  struct DirectUI::Layout *Layout; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  DirectUI::Element *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  DirectUI::Element *v17; // rsi
  unsigned __int16 ID; // bx
  DirectUI::Element *v19; // rbx
  bool Selected; // al
  __int64 (__fastcall *v21)(char *); // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::Value *v22; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v23[24]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp+Fh] BYREF

  v21 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( !sub_180021BE4(a2 + 1, &v21) )
  {
    v21 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !sub_180021BE4(a2 + 1, &v21) )
      goto LABEL_27;
    if ( *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_27;
    v17 = (DirectUI::Element *)*a2;
    ID = DirectUI::Element::GetID((DirectUI::Element *)*a2);
    if ( ID != (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
      goto LABEL_27;
    v19 = (DirectUI::Element *)sub_180301034((__int64)v17);
    Selected = DirectUI::Element::GetSelected(v19);
    DirectUI::Element::SetSelected(v19, !Selected);
    goto LABEL_26;
  }
  v4 = 0LL;
  if ( *((_DWORD *)a2 + 5) > 1u || ((*((_DWORD *)a2 + 8) - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( *((_DWORD *)a2 + 5) != 2 || ((*((_DWORD *)a2 + 8) - 12) & 0xFFFFFFFD) != 0 )
      goto LABEL_27;
    ImmediateChild = DirectUI::Element::GetImmediateChild(a1, (struct DirectUI::Element *)*a2);
    DirectUI::NavReference::Init((DirectUI::NavReference *)v24, (struct DirectUI::Element *)*a2, 0LL);
    v21 = 0LL;
    Layout = DirectUI::Element::GetLayout(a1, (struct DirectUI::Value **)&v21);
    v12 = (*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
            Layout,
            a1,
            ImmediateChild,
            *((unsigned int *)a2 + 8),
            v24,
            0);
    if ( v12 )
    {
      v4 = sub_180312144(v13, v12, *((unsigned int *)a2 + 8), *a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    else
    {
      v14 = (DirectUI::Element *)sub_18030113C((__int64)ImmediateChild);
      *((_BYTE *)v14 + 200) = 1;
      DirectUI::Element::EnsureVisible(v14);
    }
    sub_1800C5FE4((DirectUI::Value **)&v21);
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v23, a1, 0LL);
    v22 = 0LL;
    v5 = DirectUI::Element::GetLayout(a1, &v22);
    v6 = 14LL;
    v7 = 12;
    if ( *((_DWORD *)a2 + 8) != 3 )
      v6 = 12LL;
    v8 = (*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)v5 + 56LL))(
           v5,
           a1,
           0LL,
           v6,
           v23,
           0);
    if ( v8 )
    {
      if ( *((_DWORD *)a2 + 8) != 3 )
        v7 = 14;
      v4 = sub_180312144(v9, v8, v7, *a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    sub_1800C5FE4(&v22);
  }
  if ( v4 )
  {
    if ( *((_BYTE *)a2 + 36) )
    {
      v15 = sub_18055FCEC(v4, qword_1806DB8E8);
      if ( v15 )
        *(_BYTE *)(v15 + 200) = 1;
      LOBYTE(v16) = 1;
      sub_180452D24(v16, v4);
    }
LABEL_26:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_27:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
