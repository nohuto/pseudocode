/*
 * XREFs of ?_IsValidHoverRectangle@ShadingEngine@@CA_NAEBUtagRECT@@@Z @ 0x18023A778
 * Callers:
 *     ?DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z @ 0x18023A590 (-DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ShadingEngine::_IsValidHoverRectangle(const tagRECT *rectangle)
{
  tagPOINT mouseCoordinates; // [rsp+48h] [rbp+10h] BYREF

  return IsRectEmpty(rectangle) || !GetCursorPos(&mouseCoordinates) || PtInRect(rectangle, mouseCoordinates);
}
