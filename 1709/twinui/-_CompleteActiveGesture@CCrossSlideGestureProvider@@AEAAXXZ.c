/*
 * XREFs of ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE958
 * Callers:
 *     ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x1802BE690 (-OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIR.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF23C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF65C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802BFAA4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 */

void __fastcall CCrossSlideGestureProvider::_CompleteActiveGesture(CCrossSlideGestureProvider *this)
{
  CROSS_SLIDE_FLAGS previousCrossSlideState; // eax
  GESTURE_PROVIDER_GESTURE v3; // edx

  previousCrossSlideState = this->_previousCrossSlideState;
  if ( previousCrossSlideState == CROSS_SLIDE_FLAGS_NONE )
  {
    v3 = GPG_NULL_COMPLETE;
LABEL_7:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v3, this->_lastXValue, this->_lastYValue);
    goto LABEL_8;
  }
  if ( (previousCrossSlideState & 1) != 0 )
  {
    v3 = GPG_SHORT_COMPLETE;
    goto LABEL_7;
  }
  if ( (previousCrossSlideState & 4) != 0 )
  {
    v3 = GPG_LONG_COMPLETE;
    goto LABEL_7;
  }
LABEL_8:
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
