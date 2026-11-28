/*
 * XREFs of ??_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800716C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007C6F0 (--1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierZoomLevelSetting *__fastcall SystemSettings::DataModel::CMagnifierZoomLevelSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierZoomLevelSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::~CInBoxATRegDwordRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
