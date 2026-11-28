/*
 * XREFs of ??_ECStartupSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C89D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStartupSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8934 (--1CStartupSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CStartupSetting *__fastcall SystemSettings::DataModel::CStartupSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CStartupSetting *this,
        char a2)
{
  SystemSettings::DataModel::CStartupSetting::~CStartupSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
