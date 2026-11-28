/*
 * XREFs of ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180224BC8
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180224780 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180224E04 (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x1803C8790 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1803C88F4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element **v4; // rbx
  int v5; // ebp
  int LayoutPos; // eax
  int v7; // eax
  int v8; // eax
  int Width; // eax
  int Height; // eax
  int Index; // eax
  CAppListTileRearrangeBehavior *v12; // rcx
  DirectUI::Element *Parent; // [rsp+20h] [rbp-28h]
  unsigned int v15[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 Location; // [rsp+50h] [rbp+8h]
  struct tagSIZE ElementExtent; // [rsp+60h] [rbp+18h]

  v15[0] = 0;
  Parent = DirectUI::Element::GetParent(a2);
  DirectUI::Element::StartDefer(Parent, v15);
  v4 = (struct DirectUI::Element **)((char *)this + 144);
  v5 = DirectUI::Element::Create(0, Parent, 0LL, v4);
  if ( v5 >= 0 )
  {
    LayoutPos = DirectUI::Element::GetLayoutPos(a2);
    DirectUI::Element::SetLayoutPos(*v4, LayoutPos);
    v7 = DirectUI::Element::GetX(a2);
    DirectUI::Element::SetX(*v4, v7);
    v8 = DirectUI::Element::GetY(a2);
    DirectUI::Element::SetY(*v4, v8);
    Width = DirectUI::Element::GetWidth(a2);
    DirectUI::Element::SetWidth(*v4, Width);
    Height = DirectUI::Element::GetHeight(a2);
    DirectUI::Element::SetHeight(*v4, Height);
    DirectUI::Element::SetVisible(*v4, 0);
    Index = DirectUI::Element::GetIndex(a2);
    v5 = DirectUI::Element::Insert(Parent, *v4, Index + 1);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(*v4, 0);
      *v4 = 0LL;
    }
    else
    {
      CAppListTileRearrangeBehavior::_SetElementLayered(v12, a2, 1);
      Location = DUI_GetLocation(a2, 1LL);
      ElementExtent = DUI_GetElementExtent(a2);
      DirectUI::Element::SetLayoutPos(a2, -2);
      DirectUI::Element::SetX(a2, Location);
      DirectUI::Element::SetY(a2, HIDWORD(Location));
      DirectUI::Element::SetWidth(a2, ElementExtent.cx);
      DirectUI::Element::SetHeight(a2, ElementExtent.cy);
    }
  }
  if ( v15[0] )
    DirectUI::Element::EndDefer(Parent, v15[0]);
  return (unsigned int)v5;
}
