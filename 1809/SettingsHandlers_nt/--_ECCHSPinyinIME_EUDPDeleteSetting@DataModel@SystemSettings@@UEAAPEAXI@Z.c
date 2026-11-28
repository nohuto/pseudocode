/*
 * XREFs of ??_ECCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135710
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180131C30 (--1CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::~CCHSPinyinIME_EUDPDeleteSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
