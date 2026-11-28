/*
 * XREFs of ??_GCCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801252CC (--1CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting::~CCHSPinyinIME_DoublePinyinSchemeDeleteSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
