/*
 * XREFs of ??_GCCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C9DC (--1CCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::~CCHSPinyinIME_IMETypeSwitchGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
