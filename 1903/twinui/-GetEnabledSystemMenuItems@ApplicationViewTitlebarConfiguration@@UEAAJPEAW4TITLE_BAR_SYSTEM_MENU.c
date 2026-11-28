/*
 * XREFs of ?GetEnabledSystemMenuItems@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SYSTEM_MENU_ITEMS@@@Z @ 0x1801970E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetEnabledSystemMenuItems(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_SYSTEM_MENU_ITEMS *pValues)
{
  *pValues = this->m_systemMenuItemsValues;
  return this->m_systemMenuItemsValues == TBSMI_NONE ? 0x80070490 : 0;
}
