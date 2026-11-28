/*
 * XREFs of ??_GCLockdownUserSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801CD930
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CD870 (--1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLockdownUserSetting *__fastcall SystemSettings::DataModel::CLockdownUserSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLockdownUserSetting::~CLockdownUserSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
