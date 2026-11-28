/*
 * XREFs of ??_ECLockdownAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801CC1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CC0E0 (--1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLockdownAppSetting *__fastcall SystemSettings::DataModel::CLockdownAppSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLockdownAppSetting::~CLockdownAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
