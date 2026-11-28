/*
 * XREFs of ?_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18045A5BC
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18045A33C (-_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18045A418 (-_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnLButtonUp(CDragVisual *this, tagPOINT ptCur)
{
  if ( this->_fDraggingMouse )
  {
    CDragVisual::_OnFinishDrag(this, 0, ptCur);
    this->_fDraggingMouse = 0;
  }
  else if ( GetCapture() == this->_hwnd )
  {
    CDragVisual::_OnClick(this, ptCur);
  }
  if ( this->_hwnd )
  {
    if ( GetCapture() == this->_hwnd )
      ReleaseCapture();
  }
}
