/*
 * XREFs of ??_GCDateTimeStatusSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E57E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E5820 (--1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDateTimeStatusSetting *__fastcall SystemSettings::DataModel::CDateTimeStatusSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CDateTimeStatusSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeStatusSetting::~CDateTimeStatusSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
