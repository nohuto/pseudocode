/*
 * XREFs of ??_ECMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180069624 (--1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CMouseKeyRangeSetting::~CMouseKeyRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
