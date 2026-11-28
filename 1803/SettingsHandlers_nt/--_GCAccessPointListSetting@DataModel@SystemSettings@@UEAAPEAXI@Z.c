/*
 * XREFs of ??_GCAccessPointListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DA4D4
 * Callers:
 *     ??_ECAccessPointListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007E880 (--_ECAccessPointListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D9E88 (--1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccessPointListSetting *__fastcall SystemSettings::DataModel::CAccessPointListSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAccessPointListSetting::~CAccessPointListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
