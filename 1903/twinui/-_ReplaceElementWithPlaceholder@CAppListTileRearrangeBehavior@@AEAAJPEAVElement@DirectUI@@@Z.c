/*
 * XREFs of ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802B131C
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B0E80 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802B1630 (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18042F204 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18042F3A4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder(
        CAppListTileRearrangeBehavior *this,
        DirectUI::Element *peOriginal)
{
  struct DirectUI::Element **p_peReorderPlaceholder; // rbx
  int v5; // ebp
  int LayoutPos; // eax
  int v7; // eax
  int v8; // eax
  int Width; // eax
  int Height; // eax
  int Index; // eax
  CAppListTileRearrangeBehavior *v12; // rcx
  DUI_COORDINATES_SYSTEM v13; // edx
  DirectUI::AutoDefer ad; // [rsp+20h] [rbp-28h] BYREF
  tagPOINT ptLocation; // [rsp+50h] [rbp+8h]
  tagSIZE sizeElement; // [rsp+60h] [rbp+18h]

  ad._dwCookie = 0;
  ad._pElement = DirectUI::Element::GetParent(peOriginal);
  DirectUI::Element::StartDefer(ad._pElement, &ad._dwCookie);
  p_peReorderPlaceholder = &this->_peReorderPlaceholder;
  v5 = DirectUI::Element::Create(0, ad._pElement, 0LL, p_peReorderPlaceholder);
  if ( v5 >= 0 )
  {
    LayoutPos = DirectUI::Element::GetLayoutPos(peOriginal);
    DirectUI::Element::SetLayoutPos(*p_peReorderPlaceholder, LayoutPos);
    v7 = DirectUI::Element::GetX(peOriginal);
    DirectUI::Element::SetX(*p_peReorderPlaceholder, v7);
    v8 = DirectUI::Element::GetY(peOriginal);
    DirectUI::Element::SetY(*p_peReorderPlaceholder, v8);
    Width = DirectUI::Element::GetWidth(peOriginal);
    DirectUI::Element::SetWidth(*p_peReorderPlaceholder, Width);
    Height = DirectUI::Element::GetHeight(peOriginal);
    DirectUI::Element::SetHeight(*p_peReorderPlaceholder, Height);
    DirectUI::Element::SetVisible(*p_peReorderPlaceholder, 0);
    Index = DirectUI::Element::GetIndex(peOriginal);
    v5 = DirectUI::Element::Insert(ad._pElement, *p_peReorderPlaceholder, Index + 1);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(*p_peReorderPlaceholder, 0);
      *p_peReorderPlaceholder = 0LL;
    }
    else
    {
      CAppListTileRearrangeBehavior::_SetElementLayered(v12, peOriginal, 1);
      ptLocation = DUI_GetLocation(peOriginal, v13);
      sizeElement = DUI_GetElementExtent(peOriginal);
      DirectUI::Element::SetLayoutPos(peOriginal, -2);
      DirectUI::Element::SetX(peOriginal, ptLocation.x);
      DirectUI::Element::SetY(peOriginal, ptLocation.y);
      DirectUI::Element::SetWidth(peOriginal, sizeElement.cx);
      DirectUI::Element::SetHeight(peOriginal, sizeElement.cy);
    }
  }
  if ( ad._dwCookie )
    DirectUI::Element::EndDefer(ad._pElement, ad._dwCookie);
  return (unsigned int)v5;
}
