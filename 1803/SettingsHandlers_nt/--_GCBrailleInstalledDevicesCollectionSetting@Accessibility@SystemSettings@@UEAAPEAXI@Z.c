/*
 * XREFs of ??_GCBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180098D10
 * Callers:
 *     ??_ECBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007DDC0 (--_ECBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180097ADC (--1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *__fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::~CBrailleInstalledDevicesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
