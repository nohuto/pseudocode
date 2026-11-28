/*
 * XREFs of ??_GCCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAA@XZ @ 0x1801264DC (--1CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *__fastcall SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::~CCHSPinyinIME_OutputCharsetSwitchKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
