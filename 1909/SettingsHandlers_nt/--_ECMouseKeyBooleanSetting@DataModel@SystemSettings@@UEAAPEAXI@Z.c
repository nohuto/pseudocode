/*
 * XREFs of ??_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1B00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E1964 (--1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CMouseKeyBooleanSetting::~CMouseKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
