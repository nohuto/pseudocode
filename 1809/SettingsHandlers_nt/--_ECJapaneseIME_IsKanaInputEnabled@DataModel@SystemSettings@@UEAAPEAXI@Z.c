/*
 * XREFs of ??_ECJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180133FE4 (--1CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::~CJapaneseIME_IsKanaInputEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
