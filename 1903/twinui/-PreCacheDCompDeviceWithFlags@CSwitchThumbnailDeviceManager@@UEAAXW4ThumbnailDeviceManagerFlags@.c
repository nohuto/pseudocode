/*
 * XREFs of ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@@@Z @ 0x18002E420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::PreCacheDCompDeviceWithFlags(
        CSwitchThumbnailDeviceManager *this,
        ThumbnailDeviceManagerFlags flags)
{
  HIDWORD(this->_rgPVLInfo._celem) |= flags | 1;
  CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
}
