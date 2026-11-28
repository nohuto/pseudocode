/*
 * XREFs of ?_CancelDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F80EC
 * Callers:
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F8144 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F81A4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_CancelDrag(CEdgeUiInput *this)
{
  this->_ptDragStart.y = -1;
  this->_ptDragStart.x = -1;
  *(_WORD *)&this->_fDraggingMouse = 0;
  this->_fDraggingExtended = 0;
  if ( GetCapture() == this->_hwnd )
    ReleaseCapture();
  return 0LL;
}
