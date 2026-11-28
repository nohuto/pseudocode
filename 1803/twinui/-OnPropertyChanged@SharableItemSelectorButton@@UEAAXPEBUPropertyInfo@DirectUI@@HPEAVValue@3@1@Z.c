/*
 * XREFs of ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180327900
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800F8FFC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180186E58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

void __fastcall SharableItemSelectorButton::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned int Color; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
    && DirectUI::Value::GetBool(a5)
    && !DirectUI::TouchButton::GetPressed((DirectUI::TouchButton *)this) )
  {
    Color = CImmersiveColor::GetColor(0x18u);
    DirectUI::Element::SetForegroundColor(this[45], Color);
    v10 = 24;
LABEL_8:
    v12 = CImmersiveColor::GetColor(v10);
    DirectUI::Element::SetForegroundColor(this[46], v12);
    goto LABEL_14;
  }
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) && DirectUI::Value::GetBool(a5) )
  {
    v11 = CImmersiveColor::GetColor(0x19u);
    DirectUI::Element::SetForegroundColor(this[45], v11);
    v10 = 25;
    goto LABEL_8;
  }
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp) && !DirectUI::Value::GetBool(a5)
    || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) && !DirectUI::Value::GetBool(a5) )
  {
    DirectUI::Element::RemoveLocalValue(
      this[45],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      this[46],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
LABEL_14:
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)this, a2, a3, a4, a5);
}
