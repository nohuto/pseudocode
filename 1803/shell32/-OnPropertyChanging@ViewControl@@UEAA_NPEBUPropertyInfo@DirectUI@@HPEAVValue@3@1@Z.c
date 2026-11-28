/*
 * XREFs of ?OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800B2210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall ViewControl::OnPropertyChanging(
        ViewControl *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool result; // al

  if ( (a2 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp()
     || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != DirectUI::Element::KeyFocusedProp() || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyWithinProp()
     || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != DirectUI::Element::MouseFocusedProp() || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != DirectUI::Button::PressedProp() || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != DirectUI::Element::SelectedProp() || (*((_DWORD *)a2 + 2) & 3) != a3) )
  {
    return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
  }
  result = 0;
  if ( !*((_DWORD *)this + 64) )
    return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
  return result;
}
