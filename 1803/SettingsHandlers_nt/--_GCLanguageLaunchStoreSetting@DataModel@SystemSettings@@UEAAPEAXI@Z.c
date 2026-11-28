/*
 * XREFs of ??_GCLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040B00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800405B8 (--1CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageLaunchStoreSetting *__fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageLaunchStoreSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageLaunchStoreSetting::~CLanguageLaunchStoreSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
