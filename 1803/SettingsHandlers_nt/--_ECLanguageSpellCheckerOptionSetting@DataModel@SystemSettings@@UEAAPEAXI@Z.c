/*
 * XREFs of ??_ECLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010FBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F648 (--1CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *__fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::~CLanguageSpellCheckerOptionSetting((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
