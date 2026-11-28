/*
 * XREFs of ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AFA94
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AF980 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802AF680 (-_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT_.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(CCrossSlideGestureProvider *this)
{
  __int64 result; // rax
  HINTERACTIONCONTEXT__ **p_hRailBreakInteractionContext; // rbx
  CCrossSlideGestureProvider *v4; // rcx

  result = 0LL;
  p_hRailBreakInteractionContext = &this->_hRailBreakInteractionContext;
  if ( !this->_hRailBreakInteractionContext )
  {
    result = CreateInteractionContext(&this->_hRailBreakInteractionContext);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(
                 *p_hRailBreakInteractionContext,
                 CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback,
                 this);
      if ( (int)result >= 0 )
        return CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(v4, *p_hRailBreakInteractionContext);
    }
  }
  return result;
}
