/*
 * XREFs of ??_ECCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129100
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180125964 (--1CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::~CCHSPinyinIME_EUDPBuildInCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
