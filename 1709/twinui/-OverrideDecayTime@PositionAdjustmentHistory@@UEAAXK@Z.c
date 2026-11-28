/*
 * XREFs of ?OverrideDecayTime@PositionAdjustmentHistory@@UEAAXK@Z @ 0x1800BA000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PositionAdjustmentHistory::OverrideDecayTime(TouchpadGestureHandler *this, int startSwipeThreshold)
{
  this->m_swipeThresholdOverride = startSwipeThreshold;
}
