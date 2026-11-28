/*
 * XREFs of ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x18004E790
 * Callers:
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x18004EC70 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::OnFactoryDestroyed(CSwitchThumbnailDeviceManager *this)
{
  if ( (*((_DWORD *)this + 28))-- == 1 && (*((_BYTE *)this + 148) & 1) == 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
}
