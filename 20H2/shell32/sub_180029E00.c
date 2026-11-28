/*
 * XREFs of sub_180029E00 @ 0x180029E00
 * Callers:
 *     sub_180008240 @ 0x180008240 (sub_180008240.c)
 *     sub_180026BD0 @ 0x180026BD0 (sub_180026BD0.c)
 * Callees:
 *     sub_180028474 @ 0x180028474 (sub_180028474.c)
 *     sub_1800286D0 @ 0x1800286D0 (sub_1800286D0.c)
 *     sub_180029F24 @ 0x180029F24 (sub_180029F24.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180029E00(IUnknown **a1, int a2)
{
  HRESULT v4; // r14d
  char v5; // bl
  bool Visible; // al
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown **v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(a1[27], &stru_1805F5140, &stru_1805F4118, &ppvOut);
  v5 = sub_180029F24();
  Visible = DirectUI::Element::GetVisible((DirectUI::Element *)a1);
  if ( v5 )
  {
    if ( !Visible || a2 )
    {
      v8 = a1;
      v9 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
      DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)a1,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
      if ( v4 >= 0 )
        PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
      sub_180028474((__int64)a1, 0);
      sub_18006F2FC(&v8);
    }
  }
  else if ( Visible || a2 )
  {
    v8 = a1;
    v9 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, -3);
    DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
    if ( v4 >= 0 )
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    sub_1800286D0((__int64)a1);
    sub_18006F2FC(&v8);
  }
  sub_1800E2310(&ppvOut);
}
