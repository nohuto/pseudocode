/*
 * XREFs of ??_ECMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BCD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BCC54 (--1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting::~CMagnifierLensSizeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
