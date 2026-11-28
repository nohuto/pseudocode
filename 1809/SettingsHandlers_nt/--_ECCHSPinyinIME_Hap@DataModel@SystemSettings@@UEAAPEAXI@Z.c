/*
 * XREFs of ??_ECCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAA@XZ @ 0x1801322C8 (--1CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_Hap *__fastcall SystemSettings::DataModel::CCHSPinyinIME_Hap::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_Hap *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_Hap::~CCHSPinyinIME_Hap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
