/*
 * XREFs of ?ShowFlyout@CTrayClockFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180242520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayClockFlyoutExperienceManager::ShowFlyout(
        CTrayClockFlyoutExperienceManager *this,
        Windows::Foundation::Rect *trayItemRect)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(this->_spBaseFlyoutManager.ptr_, trayItemRect);
}
