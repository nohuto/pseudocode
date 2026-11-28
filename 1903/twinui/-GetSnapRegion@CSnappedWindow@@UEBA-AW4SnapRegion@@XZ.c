/*
 * XREFs of ?GetSnapRegion@CSnappedWindow@@UEBA?AW4SnapRegion@@XZ @ 0x180092D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSnappedWindow::GetSnapRegion(TouchpadGestureHandler *this)
{
  return (unsigned int)this->m_gestureType;
}
