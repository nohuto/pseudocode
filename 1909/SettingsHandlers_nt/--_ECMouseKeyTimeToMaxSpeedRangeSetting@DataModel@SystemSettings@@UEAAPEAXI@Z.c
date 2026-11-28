/*
 * XREFs of ??_ECMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180039FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180039D80 (--1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *__fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseKeyRangeSetting::~CMouseKeyRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
