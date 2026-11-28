/*
 * XREFs of ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803F7330
 * Callers:
 *     ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803F7420 (-FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::ContinueSwipe(
        TouchpadActionsGestureHandler *this,
        int dx,
        int dy,
        int __formal)
{
  int v5; // r9d
  int v6; // edx
  bool v7; // zf

  v5 = dx + LODWORD(this->m_currentAction.ptr_);
  v6 = dy + HIDWORD(this->m_currentAction.ptr_);
  LODWORD(this->m_currentAction.ptr_) = v5;
  v7 = LOBYTE(this->m_cumulativeDeltaX) == 0;
  HIDWORD(this->m_currentAction.ptr_) = v6;
  if ( v7 && v5 * v5 + v6 * v6 >= 2250000 )
  {
    ((void (__fastcall *)(ITouchpadActionsManager *))this->m_actionsManager.ptr_->GetAction)(this->m_actionsManager.ptr_);
    LOBYTE(this->m_cumulativeDeltaX) = 1;
  }
  return 0LL;
}
