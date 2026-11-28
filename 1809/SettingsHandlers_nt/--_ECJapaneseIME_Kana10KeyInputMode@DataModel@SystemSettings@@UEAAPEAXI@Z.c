/*
 * XREFs of ??_ECJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x180134040 (--1CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::~CJapaneseIME_Kana10KeyInputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
