/*
 * XREFs of ??_E?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F300 (--1-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::~CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
