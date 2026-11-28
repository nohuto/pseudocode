/*
 * XREFs of ??_ECSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BB394 (--1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CSlowKeyBooleanSetting::~CSlowKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
