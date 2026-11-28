/*
 * XREFs of ??_ECCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801356D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180131BAC (--1CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::~CCHSPinyinIME_EUDPCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
