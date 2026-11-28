/*
 * XREFs of ?SetShowWindow@LaunchExecuteCommandBase@@UEAAJH@Z @ 0x180091880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LaunchExecuteCommandBase::SetShowWindow(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_SYSTEM_MENU_ITEMS values)
{
  this->m_systemMenuItemsValues = values;
  return 0LL;
}
