/*
 * XREFs of ??_ECCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAA@XZ @ 0x180131A00 (--1CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn::~CCHSPinyinIME_EUDPBuildIn(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
