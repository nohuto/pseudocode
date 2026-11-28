/*
 * XREFs of ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFA14
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE908 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE958 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802BEC58 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802BF0A8 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF23C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BF98C (-_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_ResetGestureDetection(CCrossSlideGestureProvider *this)
{
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx

  CCrossSlideGestureProvider::_ReleaseRegion(this);
  StopInteractionContext(this->_hInteractionContext);
  hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
  if ( hRailBreakInteractionContext )
    StopInteractionContext(hRailBreakInteractionContext);
  *(_WORD *)&this->_fCrossSlideDetected = 0;
  this->_lastXValue = 0.0;
  this->_lastYValue = 0.0;
  this->_fShortPhaseStartInitialized = 0;
  this->_previousCrossSlideState = CROSS_SLIDE_FLAGS_NONE;
  this->_fRailBreakEnabled = 0;
  this->_fRailBreakCrossSlideActive = 0;
  this->_tbRailBreakOriginInitialized = TRIBIT_FALSE;
  this->_fInitialMoveEventFired = 0;
  *(_QWORD *)this->_rgVelocities = 0LL;
  *(_QWORD *)&this->_rgVelocities[2] = 0LL;
  *(_QWORD *)&this->_rgVelocities[4] = 0LL;
  this->_nLastPerfCount.QuadPart = 0LL;
  this->_nLastDistance = 0;
  this->_fVelocityArrayFull = 0;
}
