/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180008BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x180008CD8 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800CB2A8 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1803E5610 (-UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1804E6268 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::OnPropertyChanged(
        struct IPropertyControlBase **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( this[28] )
  {
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_180564F50 && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, a5);
    }
    else if ( !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseFocusedProp) || *((_DWORD *)this + 54) )
    {
      if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::DirectionProp)
        || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ContentAlignProp) )
      {
        UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
      }
      else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontStyleProp) )
      {
        UpdatePropertyFontFlagsFromElement(this[28], (struct DirectUI::Element *)this);
      }
    }
    else
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
      InvalidateGadget(DisplayNode);
    }
  }
  DirectUI::Button::OnPropertyChanged((DirectUI::Button *)this, a2, a3, a4, a5);
}
