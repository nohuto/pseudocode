/*
 * XREFs of ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA?AU_GUID@@XZ @ 0x180091CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_GUID *__fastcall CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(
        CSwitchThumbnailDeviceManager *this,
        _GUID *result)
{
  _GUID *v2; // rax

  v2 = result;
  *result = *(_GUID *)&this->_spTransitionLibrary.ptr_;
  return v2;
}
