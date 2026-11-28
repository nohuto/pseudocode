/*
 * XREFs of ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009F1B8
 * Callers:
 *     ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z @ 0x1800A6B90 (--_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E7EC (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
