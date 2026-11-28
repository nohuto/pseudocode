/*
 * XREFs of ??_ECCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135650
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180131A94 (--1CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::~CCHSPinyinIME_EUDPBuildInCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
