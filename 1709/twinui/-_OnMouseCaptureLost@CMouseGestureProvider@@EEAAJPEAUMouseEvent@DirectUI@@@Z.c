/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802C14A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x1802C1774 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseCaptureLost(
        CMouseGestureProvider *this,
        DirectUI::MouseEvent *pEvent)
{
  DirectUI::Element *pAttachedElement; // rcx
  DirectUI::Element *TopLevel; // rax
  bool fHandled; // [rsp+40h] [rbp+8h] BYREF
  Geometry::CPoint ptContactInWindow; // [rsp+50h] [rbp+18h] BYREF

  this->_fMouseDown = 0;
  if ( this->_fStartedMouseDrag )
  {
    this->_fStartedMouseDrag = 0;
    pAttachedElement = this->_pAttachedElement;
    ptContactInWindow = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(pAttachedElement);
    DirectUI::Element::MapElementPoint(TopLevel, pEvent->peTarget, &pEvent->ptClientPxl, &ptContactInWindow);
    CMouseGestureProvider::_SendGestureDetected(
      this,
      GPG_REARRANGE_CANCEL,
      (float)ptContactInWindow.x,
      (float)ptContactInWindow.y,
      &fHandled);
  }
  return 0LL;
}
