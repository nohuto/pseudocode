/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180206610
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18022354C (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(
        CNetworkExperienceManager *this,
        Windows::Foundation::Rect *trayItemRect)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(this->_spBaseFlyoutManager.ptr_, trayItemRect);
}
