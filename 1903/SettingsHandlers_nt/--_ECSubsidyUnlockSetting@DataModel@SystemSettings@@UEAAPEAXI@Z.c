/*
 * XREFs of ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180102E94
 * Callers:
 *     ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z @ 0x1800A2020 (--_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180102B2C (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSubsidyUnlockSetting *__fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        char a2)
{
  SystemSettings::DataModel::CSubsidyUnlockSetting::~CSubsidyUnlockSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
