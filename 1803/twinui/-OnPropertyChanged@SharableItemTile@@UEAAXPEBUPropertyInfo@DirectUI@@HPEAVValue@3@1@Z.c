/*
 * XREFs of ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180325880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800F8FFC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180186E58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x18032638C (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SharableItemTile::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned int Color; // eax
  unsigned int v10; // eax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    s_SetTileTooltip((struct DirectUI::Element *)this);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp) && DirectUI::Value::GetBool(a5)
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
         && DirectUI::Value::GetBool(a5)
         && DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this)
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::ShowKeyFocusProp)
         && DirectUI::Value::GetBool(a5)
         && (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this) )
  {
    Color = CImmersiveColor::GetColor(0x397u);
    DirectUI::Element::SetForegroundColor(this[47], Color);
    v10 = CImmersiveColor::GetColor(0x397u);
    DirectUI::Element::SetForegroundColor(this[48], v10);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
         && !DirectUI::Value::GetBool(a5)
         && (!(*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this)
          || !DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this))
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
         && !DirectUI::Value::GetBool(a5)
         && !DirectUI::Element::GetMouseWithin((DirectUI::Element *)this) )
  {
    DirectUI::Element::RemoveLocalValue(
      this[47],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      this[48],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
  AnimatedTouchButton::OnPropertyChanged((AnimatedTouchButton *)this, a2, a3, a4, a5);
}
