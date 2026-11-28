/*
 * XREFs of ?_IsValidHoverRectangle@ShadingEngine@@CA_NAEBUtagRECT@@@Z @ 0x180239408
 * Callers:
 *     ?DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z @ 0x180239220 (-DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ShadingEngine::_IsValidHoverRectangle(RECT *lprc)
{
  tagPOINT Point; // [rsp+48h] [rbp+10h] BYREF

  return IsRectEmpty(lprc) || !GetCursorPos(&Point) || PtInRect(lprc, Point);
}
