/*
 * XREFs of sub_180104120 @ 0x180104120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 */

bool __fastcall sub_180104120(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char v9; // bl

  v9 = 0;
  if ( !sub_1800D7738((__int64)a2, a3, DirectUI::Element::MouseWithinProp)
    && !sub_1800D7738((__int64)a2, a3, DirectUI::Element::KeyFocusedProp)
    && !sub_1800D7738((__int64)a2, a3, (__int64 (*)(void))DirectUI::Element::KeyWithinProp)
    && !sub_1800D7738((__int64)a2, a3, (__int64 (*)(void))DirectUI::Element::MouseFocusedProp)
    && !sub_1800D7738((__int64)a2, a3, DirectUI::Button::PressedProp)
    && !sub_1800D7738((__int64)a2, a3, DirectUI::Element::SelectedProp)
    || !*((_DWORD *)a1 + 66) )
  {
    return DirectUI::Element::OnPropertyChanging(a1, a2, a3, a4, a5);
  }
  return v9;
}
