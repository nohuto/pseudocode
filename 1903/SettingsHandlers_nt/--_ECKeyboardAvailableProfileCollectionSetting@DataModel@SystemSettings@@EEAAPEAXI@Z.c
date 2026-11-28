/*
 * XREFs of ??_ECKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x18004B4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x18004AFB8 (--1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *__fastcall SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::~CKeyboardAvailableProfileCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
