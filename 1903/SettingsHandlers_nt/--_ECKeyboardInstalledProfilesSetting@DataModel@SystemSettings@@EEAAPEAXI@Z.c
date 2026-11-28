/*
 * XREFs of ??_ECKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x180121110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x180120F18 (--1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *__fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::~CKeyboardInstalledProfilesSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
