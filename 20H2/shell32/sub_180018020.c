/*
 * XREFs of sub_180018020 @ 0x180018020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180018020(DirectUI::Element *a1, __int64 a2, int a3, int a4, DirectUI::Value *a5)
{
  bool Selected; // al

  if ( a2 == DirectUI::Button::PressedProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 && !DirectUI::Value::GetBool(a5)
    || a2 == DirectUI::Element::SelectedProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    Selected = DirectUI::Element::GetSelected(a1);
    DirectUI::Button::SetPressed(a1, Selected);
  }
  return sub_1800AA3F0((_DWORD)a1, a2, a3, a4, (__int64)a5);
}
