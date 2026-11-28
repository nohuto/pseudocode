/*
 * XREFs of ??_ECInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002D190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C13C4 (--1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInBoxATBoolStateSetting *__fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
