/*
 * XREFs of sub_180105BB0 @ 0x180105BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180105BB0(
        __int64 a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  bool Bool; // al
  bool v10; // di
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Button *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-50h] BYREF

  if ( sub_1800D7738((__int64)a2, a3, DirectUI::Element::MouseWithinProp) )
  {
    v16 = a1;
    v17 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v17);
    Bool = DirectUI::Value::GetBool(a5);
    v10 = Bool;
    if ( *(_DWORD *)(a1 + 264) && !*(_DWORD *)(a1 + 268) && Bool )
      *(_DWORD *)(a1 + 268) = 1;
    v11 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
    DirectUI::Element::SetSelected(Descendent, v10);
    v13 = StrToID(L"ActionButton");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v13);
    DirectUI::Element::SetSelected(v14, v10);
    sub_18006F2FC((__int64)&v16);
  }
  else if ( sub_1800D7738((__int64)a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    v15 = *(DirectUI::Button **)(a1 + 256);
    if ( v15 )
    {
      if ( !*(_DWORD *)(a1 + 264) )
      {
        DirectUI::Button::SetPressed(v15, 0);
        *(_QWORD *)(a1 + 256) = 0LL;
      }
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, a2, a3, a4, a5);
}
