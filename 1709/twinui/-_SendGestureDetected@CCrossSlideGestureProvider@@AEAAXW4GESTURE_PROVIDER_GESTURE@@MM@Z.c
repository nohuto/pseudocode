/*
 * XREFs of ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802BFAA4
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE908 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE958 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF23C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF65C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendGestureDetected(
        CCrossSlideGestureProvider *this,
        unsigned int gesture,
        float x,
        float y)
{
  unsigned __int64 i; // rbx
  IGestureClient *v7; // rcx

  for ( i = 0LL; i < this->_rgClients._celem; ++i )
  {
    v7 = this->_rgClients._parray[i];
    ((void (__fastcall *)(IGestureClient *, _QWORD))v7->GestureDetected)(v7, gesture);
  }
}
