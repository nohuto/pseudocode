/*
 * XREFs of ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18042F240
 * Callers:
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18042F3E8 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18042F204 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18042F4B4 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall DUI_GetElementRelativeRect(
        DirectUI::Element *peTest,
        DirectUI::Element *peAncestor,
        DUI_COORDINATES_SYSTEM prc,
        tagRECT *a4)
{
  unsigned __int64 ElementExtent; // rax
  int v8; // ebx
  unsigned __int64 v9; // rdi
  DUI_COORDINATES_SYSTEM v10; // r8d
  tagPOINT pptTo; // [rsp+30h] [rbp-18h] BYREF

  ElementExtent = (unsigned __int64)DUI_GetElementExtent(peTest);
  pptTo.x = 0;
  pptTo.y = 0;
  v8 = ElementExtent;
  v9 = HIDWORD(ElementExtent);
  DUI_MapElementPoint(peTest, peAncestor, v10, &pptTo, &pptTo);
  SetRect(a4, pptTo.x, pptTo.y, pptTo.x + v8, v9 + pptTo.y);
}
