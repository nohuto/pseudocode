/*
 * XREFs of ??_ECTimeSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ED470
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ED3A8 (--1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeSetAutoSetting *__fastcall SystemSettings::DataModel::CTimeSetAutoSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTimeSetAutoSetting::~CTimeSetAutoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
