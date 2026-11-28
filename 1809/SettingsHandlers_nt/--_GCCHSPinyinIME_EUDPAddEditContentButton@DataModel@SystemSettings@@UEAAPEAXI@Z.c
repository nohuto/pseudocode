/*
 * XREFs of ??_GCCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135590
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801318D8 (--1CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton::~CCHSPinyinIME_EUDPAddEditContentButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
