/*
 * XREFs of sub_1801035C0 @ 0x1801035C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801035C0(__int64 a1, __int64 a2, int a3, struct DirectUI::Value *a4, DirectUI::Value *a5)
{
  bool Bool; // r14
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  DirectUI::Button *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-50h] BYREF

  if ( a2 == DirectUI::Element::MouseWithinProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    v15 = a1;
    v16 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v16);
    Bool = DirectUI::Value::GetBool(a5);
    v10 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
    DirectUI::Element::SetSelected(Descendent, Bool);
    if ( *(_DWORD *)(a1 + 232) )
    {
      v12 = StrToID(L"SplitMenuButton");
      v13 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v12);
      DirectUI::Element::SetSelected(v13, Bool);
    }
    sub_18006F2FC((__int64)&v15);
  }
  else if ( a2 == DirectUI::Element::KeyFocusedProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    v14 = *(DirectUI::Button **)(a1 + 240);
    if ( v14 )
    {
      DirectUI::Button::SetPressed(v14, 0);
      *(_QWORD *)(a1 + 240) = 0LL;
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
