/*
 * XREFs of ?IsGestureActive@TouchpadGestureHandler@@UEBA_NXZ @ 0x180379690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall TouchpadGestureHandler::IsGestureActive(TouchpadGestureHandler *this)
{
  return *((_DWORD *)this + 10) != 0;
}
