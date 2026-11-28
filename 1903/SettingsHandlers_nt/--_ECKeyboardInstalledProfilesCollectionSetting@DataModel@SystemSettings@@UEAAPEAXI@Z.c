/*
 * XREFs of ??_ECKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801210D0
 * Callers:
 *     ??_ECKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A25A0 (--_ECKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180120E9C (--1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *__fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::~CKeyboardInstalledProfilesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
