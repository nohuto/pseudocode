/*
 * XREFs of ?SetTouchBehavior@ApplicationViewOperation@@UEAAJW4APPLICATION_FRAME_TOUCH_BEHAVIOR@@@Z @ 0x180091230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetTouchBehavior(
        ApplicationViewOperation *this,
        APPLICATION_FRAME_TOUCH_BEHAVIOR touchBehavior)
{
  this->m_touchBehavior = touchBehavior;
  return 0LL;
}
