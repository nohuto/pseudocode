/*
 * XREFs of ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802230A8
 * Callers:
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802234F0 (-_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(
        CCrossSlideGestureProvider *this,
        struct HINTERACTIONCONTEXT__ *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0x700000001LL;
  result = SetInteractionConfigurationInteractionContext(a2, 1LL, &v4);
  if ( (int)result >= 0 )
    return SetPropertyInteractionContext(a2, 3LL, 1LL);
  return result;
}
