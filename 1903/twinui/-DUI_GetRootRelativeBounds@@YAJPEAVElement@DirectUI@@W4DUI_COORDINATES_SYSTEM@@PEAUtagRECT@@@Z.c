/*
 * XREFs of ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18042F3E8
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803B0804 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18042F240 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall DUI_GetRootRelativeBounds(DirectUI::Element *pe, DUI_COORDINATES_SYSTEM prc, tagRECT *a3)
{
  DirectUI::Element *Root; // rax
  DUI_COORDINATES_SYSTEM v6; // r8d
  unsigned int v7; // ebx

  Root = DirectUI::Element::GetRoot(pe);
  v7 = 0;
  if ( Root )
  {
    DUI_GetElementRelativeRect(pe, Root, v6, a3);
  }
  else
  {
    SetRectEmpty(a3);
    return (unsigned int)-2147467259;
  }
  return v7;
}
