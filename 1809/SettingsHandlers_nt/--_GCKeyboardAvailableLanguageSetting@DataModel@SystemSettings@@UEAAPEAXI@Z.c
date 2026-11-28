/*
 * XREFs of ??_GCKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180039E5C (--1CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::~CKeyboardAvailableLanguageSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
