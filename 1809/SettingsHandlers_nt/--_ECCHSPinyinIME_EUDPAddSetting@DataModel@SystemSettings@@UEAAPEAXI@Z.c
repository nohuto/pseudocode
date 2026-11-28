/*
 * XREFs of ??_ECCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801355D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013196C (--1CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::~CCHSPinyinIME_EUDPAddSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
