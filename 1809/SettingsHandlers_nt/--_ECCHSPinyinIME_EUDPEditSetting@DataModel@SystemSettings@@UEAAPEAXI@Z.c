/*
 * XREFs of ??_ECCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180131CC4 (--1CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting::~CCHSPinyinIME_EUDPEditSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
