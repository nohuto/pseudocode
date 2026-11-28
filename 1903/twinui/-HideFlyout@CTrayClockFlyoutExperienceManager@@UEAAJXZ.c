/*
 * XREFs of ?HideFlyout@CTrayClockFlyoutExperienceManager@@UEAAJXZ @ 0x180205EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayClockFlyoutExperienceManager::HideFlyout(CTrayClockFlyoutExperienceManager *this)
{
  return CBaseTrayFlyoutExperienceManager::HideFlyout(this->_spBaseFlyoutManager.ptr_);
}
