/*
 * XREFs of ??_GCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010FAA0
 * Callers:
 *     ??_ECLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z @ 0x18007EFD0 (--_ECLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F330 (--1CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::~CLanguageInstalledProfilesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
