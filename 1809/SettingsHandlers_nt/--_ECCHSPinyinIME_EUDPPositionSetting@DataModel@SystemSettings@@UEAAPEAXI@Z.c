/*
 * XREFs of ??_ECCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180131E80 (--1CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::~CCHSPinyinIME_EUDPPositionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
