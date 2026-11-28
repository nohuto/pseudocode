/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18042F4B4
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18042F240 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18042F4B4 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 * Callees:
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18042F3A4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18042F4B4 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall DUI_MapElementPoint(
        DirectUI::Element *peFrom,
        DirectUI::Element *peTo,
        DUI_COORDINATES_SYSTEM pptFrom,
        const tagPOINT *pptTo,
        tagPOINT *ptTo)
{
  tagPOINT *v5; // rdi
  DirectUI::Element *Parent; // rbx
  tagPOINT Location; // rax

  v5 = ptTo;
  Parent = peFrom;
  for ( *ptTo = *pptTo; Parent; Parent = DirectUI::Element::GetParent(Parent) )
  {
    if ( Parent == peTo )
      break;
    Location = DUI_GetLocation(Parent, (DUI_COORDINATES_SYSTEM)peTo);
    v5->x += Location.x;
    v5->y += Location.y;
  }
  if ( peTo )
  {
    if ( Parent != peTo )
    {
      ptTo = 0LL;
      DUI_MapElementPoint(peTo, 0LL, DCS_RENDER, (const tagPOINT *)&ptTo, (tagPOINT *)&ptTo);
      v5->x -= (int)ptTo;
      v5->y -= HIDWORD(ptTo);
    }
  }
}
