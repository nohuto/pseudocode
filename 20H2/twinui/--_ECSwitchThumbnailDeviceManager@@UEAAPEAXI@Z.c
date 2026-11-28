/*
 * XREFs of ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z @ 0x1801CCE70
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@WBI@EAAPEAXI@Z @ 0x1800D1B70 (--_ECSwitchThumbnailDeviceManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x1801CCC8C (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 */

CSwitchThumbnailDeviceManager *__fastcall CSwitchThumbnailDeviceManager::`vector deleting destructor'(
        CSwitchThumbnailDeviceManager *this,
        char a2)
{
  CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
