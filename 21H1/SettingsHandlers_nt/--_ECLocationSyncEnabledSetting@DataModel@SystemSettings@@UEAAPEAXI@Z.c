/*
 * XREFs of ??_ECLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180190560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801905A0 (--1CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLocationSyncEnabledSetting *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSetting::~CLocationSyncEnabledSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
