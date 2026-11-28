/*
 * XREFs of ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x1804411B4
 * Callers:
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x180441204 (-_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804412A4 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureHandler::_GetGestureDirection(TouchpadGestureHandler *this, int deltaX, int deltaY)
{
  if ( (int)abs32(deltaX) < (int)abs32(deltaY) )
    return ((deltaY >> 31) & 0xFFFFFFFE) + 4;
  else
    return ((deltaX >> 31) & 0xFFFFFFFE) + 3;
}
