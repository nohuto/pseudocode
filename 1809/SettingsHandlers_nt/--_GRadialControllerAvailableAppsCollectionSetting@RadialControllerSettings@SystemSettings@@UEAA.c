/*
 * XREFs of ??_GRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801EC920
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801EC454 (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::~RadialControllerAvailableAppsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
