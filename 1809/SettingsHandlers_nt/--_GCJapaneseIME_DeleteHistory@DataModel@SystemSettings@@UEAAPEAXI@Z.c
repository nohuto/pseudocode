/*
 * XREFs of ??_GCJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ @ 0x180133E98 (--1CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_DeleteHistory *__fastcall SystemSettings::DataModel::CJapaneseIME_DeleteHistory::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_DeleteHistory *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_DeleteHistory::~CJapaneseIME_DeleteHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
