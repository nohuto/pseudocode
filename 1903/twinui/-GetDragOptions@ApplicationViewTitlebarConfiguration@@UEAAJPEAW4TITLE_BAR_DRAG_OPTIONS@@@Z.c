/*
 * XREFs of ?GetDragOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_DRAG_OPTIONS@@@Z @ 0x1801970C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetDragOptions(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_DRAG_OPTIONS *pValues)
{
  *pValues = this->m_dragOptions;
  return !this->m_dragOptionsSet ? 0x80070490 : 0;
}
