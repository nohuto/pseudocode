/*
 * XREFs of ??_GCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180133F88 (--1CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::~CJapaneseIME_IsInputHistoryEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
