/*
 * XREFs of ?SetArrangeOptions@ApplicationViewOperation@@UEAAJW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1800911D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetArrangeOptions(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_HIDE_OPTIONS values)
{
  this->m_hideOptions = values;
  return 0LL;
}
