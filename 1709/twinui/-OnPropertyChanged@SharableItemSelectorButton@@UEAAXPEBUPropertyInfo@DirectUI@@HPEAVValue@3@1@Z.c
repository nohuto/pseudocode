/*
 * XREFs of ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803D7E50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801BAD14 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall SharableItemSelectorButton::OnPropertyChanged(
        SharableItemSelectorButton *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  unsigned int Color; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::MouseWithinProp)
    && DirectUI::Value::GetBool(pvNew)
    && !DirectUI::TouchButton::GetPressed(this) )
  {
    Color = CImmersiveColor::GetColor(0x18u);
    DirectUI::Element::SetForegroundColor(this->_peGlyph, Color);
    v10 = 24;
LABEL_8:
    v12 = CImmersiveColor::GetColor(v10);
    DirectUI::Element::SetForegroundColor(this->_peTitle, v12);
    goto LABEL_14;
  }
  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::PressedProp) && DirectUI::Value::GetBool(pvNew) )
  {
    v11 = CImmersiveColor::GetColor(0x19u);
    DirectUI::Element::SetForegroundColor(this->_peGlyph, v11);
    v10 = 25;
    goto LABEL_8;
  }
  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::MouseWithinProp)
    && !DirectUI::Value::GetBool(pvNew)
    || DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::PressedProp)
    && !DirectUI::Value::GetBool(pvNew) )
  {
    DirectUI::Element::RemoveLocalValue(
      this->_peGlyph,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      this->_peTitle,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
LABEL_14:
  DirectUI::TouchButton::OnPropertyChanged(this, ppi, iIndex, pvOld, pvNew);
}
