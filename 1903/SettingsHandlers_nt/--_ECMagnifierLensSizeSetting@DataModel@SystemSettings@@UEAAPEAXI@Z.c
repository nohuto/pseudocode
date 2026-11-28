/*
 * XREFs of ??_ECMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E4080
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E3F40 (--1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
