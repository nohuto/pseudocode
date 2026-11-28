/*
 * XREFs of sub_1803BC9D0 @ 0x1803BC9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 */

char __fastcall sub_1803BC9D0(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        int a4,
        int a5,
        DirectUI::Value *a6)
{
  char v10; // bl
  unsigned __int16 v11; // ax

  v10 = 0;
  if ( a3 != DirectUI::Element::MouseWithinProp()
    && a3 != DirectUI::Element::KeyFocusedProp()
    && a3 != DirectUI::Element::MouseFocusedProp()
    && !sub_1800D7738(a3, a4, DirectUI::Button::PressedProp)
    && a3 != DirectUI::Element::SelectedProp() )
  {
    return 1;
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return 1;
  v11 = StrToID(L"SplitMenuButton");
  if ( a2 == DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 232), v11)
    && *(_DWORD *)(a1 + 36)
    && a3 == DirectUI::Element::SelectedProp()
    && DirectUI::Value::GetBool(a6) )
  {
    return 1;
  }
  return v10;
}
