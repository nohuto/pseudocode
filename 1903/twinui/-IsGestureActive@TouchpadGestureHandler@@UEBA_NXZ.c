/*
 * XREFs of ?IsGestureActive@TouchpadGestureHandler@@UEBA_NXZ @ 0x1803F9560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall TouchpadGestureHandler::IsGestureActive(TouchpadGestureHandler *this)
{
  return this->m_gestureType != GESTURE_TYPE_NONE;
}
