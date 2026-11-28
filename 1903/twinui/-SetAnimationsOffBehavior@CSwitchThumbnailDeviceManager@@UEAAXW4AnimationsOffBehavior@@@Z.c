/*
 * XREFs of ?SetAnimationsOffBehavior@CSwitchThumbnailDeviceManager@@UEAAXW4AnimationsOffBehavior@@@Z @ 0x180091D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::SetAnimationsOffBehavior(
        CSwitchThumbnailDeviceManager *this,
        AnimationsOffBehavior behavior)
{
  LODWORD(this->_rgPVLInfo._parrayT) = behavior;
}
