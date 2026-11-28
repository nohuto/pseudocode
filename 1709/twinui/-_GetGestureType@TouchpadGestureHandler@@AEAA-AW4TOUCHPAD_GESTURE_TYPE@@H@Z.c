/*
 * XREFs of ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1804411E8
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180440B60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x180441204 (-_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804412A4 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureHandler::_GetGestureType(TouchpadGestureHandler *this, int contactCount)
{
  int v2; // edx

  v2 = contactCount - 3;
  if ( !v2 )
    return 1LL;
  if ( v2 == 1 )
    return 2LL;
  return 0LL;
}
