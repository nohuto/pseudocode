/*
 * XREFs of ??_GCLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800403C0 (--1CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *__fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::~CLanguageDisplayLanguagesListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
