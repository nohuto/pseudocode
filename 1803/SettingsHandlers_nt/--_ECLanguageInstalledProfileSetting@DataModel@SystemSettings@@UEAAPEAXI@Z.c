/*
 * XREFs of ??_ECLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040AA0
 * Callers:
 *     ??_ECLanguageInstalledProfileSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x18007EFC0 (--_ECLanguageInstalledProfileSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004044C (--1CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageInstalledProfileSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageInstalledProfileSetting::~CLanguageInstalledProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
