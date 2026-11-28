/*
 * XREFs of ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803C6568
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803C5E60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x1803C658C (-_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803C6634 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureHandler::_GetGestureType(__int64 a1, int a2)
{
  int v2; // edx

  v2 = a2 - 3;
  if ( !v2 )
    return 1LL;
  if ( v2 == 1 )
    return 2LL;
  return 0LL;
}
