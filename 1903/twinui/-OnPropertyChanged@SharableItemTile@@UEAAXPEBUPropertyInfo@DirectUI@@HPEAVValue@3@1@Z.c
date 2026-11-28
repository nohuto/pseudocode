/*
 * XREFs of ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803A9340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18016F370 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801FA248 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x1803A9FF4 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SharableItemTile::OnPropertyChanged(
        SharableItemTile *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  unsigned int Color; // eax
  unsigned int v10; // eax

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::ExtentProp) )
  {
    s_SetTileTooltip(this);
  }
  else if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::MouseWithinProp)
         && DirectUI::Value::GetBool(pvNew)
         || DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::KeyFocusedProp)
         && DirectUI::Value::GetBool(pvNew)
         && DirectUI::TouchButton::GetShowKeyFocus(this)
         || DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::ShowKeyFocusProp)
         && DirectUI::Value::GetBool(pvNew)
         && this->GetKeyFocused(this) )
  {
    Color = CImmersiveColor::GetColor(0x39Cu);
    DirectUI::Element::SetForegroundColor(this->_peTitle, Color);
    v10 = CImmersiveColor::GetColor(0x39Cu);
    DirectUI::Element::SetForegroundColor(this->_peDescription, v10);
  }
  else if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::MouseWithinProp)
         && !DirectUI::Value::GetBool(pvNew)
         && (!this->GetKeyFocused(this) || !DirectUI::TouchButton::GetShowKeyFocus(this))
         || DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::KeyFocusedProp)
         && !DirectUI::Value::GetBool(pvNew)
         && !DirectUI::Element::GetMouseWithin(this) )
  {
    DirectUI::Element::RemoveLocalValue(
      this->_peTitle,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      this->_peDescription,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
  AnimatedTouchButton::OnPropertyChanged(this, ppi, iIndex, pvOld, pvNew);
}
