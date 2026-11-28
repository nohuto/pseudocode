/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x18009C2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::BeginUpdates(
        CSwitchThumbnailFactory *this,
        const _GUID *animationTelemetryGuid)
{
  this->_spDeviceManager.ptr_->BeginUpdates(this->_spDeviceManager.ptr_, animationTelemetryGuid);
}
