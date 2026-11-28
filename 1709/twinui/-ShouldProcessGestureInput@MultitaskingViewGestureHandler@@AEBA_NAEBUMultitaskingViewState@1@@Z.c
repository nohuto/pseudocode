/*
 * XREFs of ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z @ 0x1802E8048
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x1802E7960 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x1802E80B0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall MultitaskingViewGestureHandler::ShouldProcessGestureInput(
        MultitaskingViewGestureHandler *this,
        const MultitaskingViewGestureHandler::MultitaskingViewState *mtvState)
{
  char v2; // r8

  v2 = 1;
  if ( (mtvState->visibleView & 1) == 0 )
    return (double)(int)abs32(this->m_deltaSinceLastProcessedInput.cx) > (double)this->m_touchpadSizeHimetric.cx
                                                                       * this->m_horizontalGestureThresholdPercentage != (double)(int)abs32(this->m_deltaSinceLastProcessedInput.cy) > (double)this->m_touchpadSizeHimetric.cy * this->m_verticalGestureThresholdPercentage;
  return v2;
}
