/*
 * XREFs of ?HideFlyout@CNetworkExperienceManager@@UEAAJXZ @ 0x180206400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNetworkExperienceManager::HideFlyout(CTrayMtcUvcFlyoutExperienceManager *this)
{
  return CBaseTrayFlyoutExperienceManager::HideFlyout(this->_spBaseFlyoutManager.ptr_);
}
