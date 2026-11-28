/*
 * XREFs of ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802AF680
 * Callers:
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AFA94 (-_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(
        CCrossSlideGestureProvider *this,
        HINTERACTIONCONTEXT__ *hInteractionContext)
{
  __int64 result; // rax
  INTERACTION_CONTEXT_CONFIGURATION rgInteractionContextConfiguration[1]; // [rsp+30h] [rbp+8h] BYREF

  rgInteractionContextConfiguration[0] = (INTERACTION_CONTEXT_CONFIGURATION)0x700000001LL;
  result = SetInteractionConfigurationInteractionContext(hInteractionContext, 1LL, rgInteractionContextConfiguration);
  if ( (int)result >= 0 )
    return SetPropertyInteractionContext(hInteractionContext, 3LL);
  return result;
}
