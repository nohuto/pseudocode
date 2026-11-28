/*
 * XREFs of ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x18027DF1C
 * Callers:
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18027E228 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x18027E738 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 * Callees:
 *     ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x18027DAE4 (-_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z.c)
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x18027E04C (-_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeInteractionContext(CCrossSlideGestureProvider *this)
{
  __int64 result; // rax
  struct HINTERACTIONCONTEXT__ **v2; // rdi

  result = 0LL;
  v2 = (struct HINTERACTIONCONTEXT__ **)((char *)this + 40);
  if ( *((_QWORD *)this + 5)
    || (result = CreateInteractionContext((char *)this + 40), (int)result >= 0)
    && (result = RegisterOutputCallbackInteractionContext(
                   *v2,
                   CCrossSlideGestureProvider::s_InteractionContextCallback,
                   this),
        (int)result >= 0)
    && (result = CCrossSlideGestureProvider::_ConfigureInteractionContext(this, *v2), (int)result >= 0) )
  {
    if ( *((int *)this + 88) >= 0 )
      return CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(this);
  }
  return result;
}
