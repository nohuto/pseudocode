/*
 * XREFs of ?SetEnabledSystemMenuItems@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_SYSTEM_MENU_ITEMS@@@Z @ 0x1800B8D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::SetEnabledSystemMenuItems(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_SYSTEM_MENU_ITEMS values)
{
  this->m_systemMenuItemsValues = values;
  return 0LL;
}
