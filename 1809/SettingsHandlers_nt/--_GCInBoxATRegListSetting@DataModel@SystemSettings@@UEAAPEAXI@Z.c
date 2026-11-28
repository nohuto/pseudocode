/*
 * XREFs of ??_GCInBoxATRegListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180030AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CBB5C (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInBoxATRegListSetting *__fastcall SystemSettings::DataModel::CInBoxATRegListSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
