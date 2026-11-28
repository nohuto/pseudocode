/*
 * XREFs of ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x1800C9990
 * Callers:
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800C9E30 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::OnFactoryDestroyed(CSwitchThumbnailDeviceManager *this)
{
  if ( LODWORD(this->_spWAM.ptr_)-- == 1 && (this->_rgPVLInfo._celem & 0x100000000LL) == 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
}
