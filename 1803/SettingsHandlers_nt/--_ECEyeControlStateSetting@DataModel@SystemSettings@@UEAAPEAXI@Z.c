/*
 * XREFs of ??_ECEyeControlStateSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180028D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEyeControlStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180028964 (--1CEyeControlStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CEyeControlStateSetting *__fastcall SystemSettings::DataModel::CEyeControlStateSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        char a2)
{
  SystemSettings::DataModel::CEyeControlStateSetting::~CEyeControlStateSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
