/*
 * XREFs of ??_GCTimeFormatSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F3BC (--1-$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::DataModel::CTimeFormatSetting *__fastcall SystemSettings::DataModel::CTimeFormatSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CTimeFormatSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>::~CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
