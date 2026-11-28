/*
 * XREFs of ?DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z @ 0x1803C8998
 * Callers:
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803A2A28 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DUI_IsDragDelta(struct DirectUI::MouseDragEvent *a1)
{
  int v2; // ebx
  int v3; // ebx
  _BOOL8 result; // rax

  v2 = abs32(*((_DWORD *)a1 + 12));
  result = 1;
  if ( v2 <= GetSystemMetrics(68) )
  {
    v3 = abs32(*((_DWORD *)a1 + 13));
    if ( v3 <= GetSystemMetrics(69) )
      return 0;
  }
  return result;
}
