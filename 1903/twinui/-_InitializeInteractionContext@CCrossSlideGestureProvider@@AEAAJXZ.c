/*
 * XREFs of ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AF980
 * Callers:
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AFC74 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x1802B0188 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 * Callees:
 *     ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802AF4AC (-_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z.c)
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AFA94 (-_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

HRESULT __fastcall CCrossSlideGestureProvider::_InitializeInteractionContext(CCrossSlideGestureProvider *this)
{
  HRESULT result; // eax
  HINTERACTIONCONTEXT__ **p_hInteractionContext; // rdi

  result = 0;
  p_hInteractionContext = &this->_hInteractionContext;
  if ( this->_hInteractionContext
    || (result = CreateInteractionContext(&this->_hInteractionContext), result >= 0)
    && (result = RegisterOutputCallbackInteractionContext(
                   *p_hInteractionContext,
                   CCrossSlideGestureProvider::s_InteractionContextCallback,
                   this),
        result >= 0)
    && (result = CCrossSlideGestureProvider::_ConfigureInteractionContext(this, *p_hInteractionContext), result >= 0) )
  {
    if ( this->_nLongThreshold >= 0 )
      return CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(this);
  }
  return result;
}
