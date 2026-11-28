/*
 * XREFs of ?SetStartSwipeThreshold@TouchpadGestureHandler@@UEAAXH@Z @ 0x180092E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadGestureHandler::SetStartSwipeThreshold(TouchpadGestureHandler *this, int startSwipeThreshold)
{
  this->m_swipeThresholdOverride = startSwipeThreshold;
}
