/*
 * XREFs of ??_GCCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18012500C (--1CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting::~CCHSPinyinIME_DoublePinyinSchemeAddSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
