/*
 * XREFs of ??_GCCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAA@XZ @ 0x18013267C (--1CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::~CCHSPinyinIME_OutputCharsetSwitchKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
