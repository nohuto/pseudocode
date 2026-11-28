/*
 * XREFs of ?SetAnimationsOffBehavior@CSwitchThumbnailDeviceManager@@UEAAXW4AnimationsOffBehavior@@@Z @ 0x1800B90C0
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
