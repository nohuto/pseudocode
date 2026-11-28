/*
 * XREFs of ??_GCLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x18010F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x18010ED14 (--1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageAddInputMethodSetting *__fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAddInputMethodSetting::~CLanguageAddInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
