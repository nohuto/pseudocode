/*
 * XREFs of ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x18010FA70
 * Callers:
 *     ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@GCA@EAAPEAXI@Z @ 0x18007EFB0 (--_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x18010F294 (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::~CLanguageInstalledInputMethodsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
