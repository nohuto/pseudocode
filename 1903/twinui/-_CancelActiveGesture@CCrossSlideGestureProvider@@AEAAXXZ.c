/*
 * XREFs of ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AF404
 * Callers:
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x1802AEE30 (-CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802AEF40 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802B0970 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802B0734 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 */

void __fastcall CCrossSlideGestureProvider::_CancelActiveGesture(CCrossSlideGestureProvider *this)
{
  CROSS_SLIDE_FLAGS previousCrossSlideState; // eax
  GESTURE_PROVIDER_GESTURE v3; // edx

  previousCrossSlideState = this->_previousCrossSlideState;
  if ( previousCrossSlideState == CROSS_SLIDE_FLAGS_NONE )
  {
    v3 = GPG_NULL_CANCEL;
LABEL_7:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v3, this->_lastXValue, this->_lastYValue);
    goto LABEL_8;
  }
  if ( (previousCrossSlideState & 1) != 0 )
  {
    v3 = GPG_SHORT_CANCEL;
    goto LABEL_7;
  }
  if ( (previousCrossSlideState & 4) != 0 )
  {
    v3 = GPG_LONG_CANCEL;
    goto LABEL_7;
  }
LABEL_8:
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
