/*
 * XREFs of ??_GCKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180121184
 * Callers:
 *     ??_ECKeyboardSetPrimarySetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A25C0 (--_ECKeyboardSetPrimarySetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180120FBC (--1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardSetPrimarySetting *__fastcall SystemSettings::DataModel::CKeyboardSetPrimarySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardSetPrimarySetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardSetPrimarySetting::~CKeyboardSetPrimarySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
