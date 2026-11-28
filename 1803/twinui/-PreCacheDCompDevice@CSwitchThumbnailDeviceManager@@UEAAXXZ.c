/*
 * XREFs of ?PreCacheDCompDevice@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x180175D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::PreCacheDCompDevice(CSwitchThumbnailDeviceManager *this)
{
  *((_DWORD *)this + 37) |= 1u;
  CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
}
