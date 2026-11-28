/*
 * XREFs of ??_GCKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180039DE4 (--1CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::~CKeyboardAvailableLanguageCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
