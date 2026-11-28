/*
 * XREFs of sub_1804645A0 @ 0x1804645A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     sub_1804630E4 @ 0x1804630E4 (sub_1804630E4.c)
 *     sub_18046318C @ 0x18046318C (sub_18046318C.c)
 */

void __fastcall sub_1804645A0(
        DirectUI::AccessibleButton *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  if ( sub_1800D7738((__int64)a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    if ( DirectUI::Value::GetBool(a4) || !DirectUI::Value::GetBool(a5) )
    {
      if ( DirectUI::Value::GetBool(a4) && !DirectUI::Value::GetBool(a5) )
        sub_18046318C((__int64)a1);
    }
    else
    {
      sub_1804630E4((__int64)a1);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
