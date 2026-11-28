/*
 * XREFs of ?DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z @ 0x18042F44C
 * Callers:
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180408F14 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DUI_IsDragDelta(DirectUI::MouseDragEvent *pmde)
{
  int v2; // ebx
  int v3; // ebx
  _BOOL8 result; // rax

  v2 = abs32(pmde->sizeDelta.cx);
  result = 1;
  if ( v2 <= GetSystemMetrics(68) )
  {
    v3 = abs32(pmde->sizeDelta.cy);
    if ( v3 <= GetSystemMetrics(69) )
      return 0;
  }
  return result;
}
