/*
 * XREFs of ?SetArrangeState@ApplicationViewOperation@@UEAAJW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1800911E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetArrangeState(
        ApplicationViewOperation *this,
        ARRANGEMENT_BASED_VIEW_STATE arrangeState)
{
  this->m_arrangeState = arrangeState;
  return 0LL;
}
