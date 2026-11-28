/*
 * XREFs of sub_180311FB4 @ 0x180311FB4
 * Callers:
 *     sub_180306E00 @ 0x180306E00 (sub_180306E00.c)
 *     sub_18030C698 @ 0x18030C698 (sub_18030C698.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055FCEC @ 0x18055FCEC (sub_18055FCEC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180311FB4(__int64 a1, char a2)
{
  DirectUI::Element *v4; // rsi
  struct DirectUI::Layout *Layout; // rbx
  struct DirectUI::Element *ImmediateChild; // r14
  DirectUI::Element *v7; // rcx
  struct DirectUI::Value *v8; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v10[8]; // [rsp+60h] [rbp-48h] BYREF
  void *v11; // [rsp+68h] [rbp-40h]
  char v12; // [rsp+80h] [rbp-28h]

  DirectUI::NavReference::Init((DirectUI::NavReference *)v9, *(struct DirectUI::Element **)(a1 + 152), 0LL);
  v8 = 0LL;
  v4 = (DirectUI::Element *)sub_18055FCEC(*(_QWORD *)(a1 + 152), qword_1806DB8E0);
  Layout = DirectUI::Element::GetLayout(v4, &v8);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(v4, *(struct DirectUI::Element **)(a1 + 152));
    v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                v4,
                                ImmediateChild,
                                14LL,
                                v9,
                                0);
    if ( v7
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)v9, *(struct DirectUI::Element **)(a1 + 152), 0LL),
          (v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       v4,
                                       ImmediateChild,
                                       12LL,
                                       v9,
                                       0)) != 0LL) )
    {
      v11 = off_1806D43A0;
      v12 = a2;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v10, 1, 0);
    }
  }
  sub_1800C5FE4(&v8);
}
