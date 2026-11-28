/*
 * XREFs of ??_ECCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129130
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801259F0 (--1CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::~CCHSPinyinIME_EUDPClearButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
