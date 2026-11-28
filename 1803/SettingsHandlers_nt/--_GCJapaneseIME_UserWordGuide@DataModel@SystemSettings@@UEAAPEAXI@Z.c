/*
 * XREFs of ??_GCJapaneseIME_UserWordGuide@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18012A210
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@UEAA@XZ @ 0x180128058 (--1CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_UserWordGuide *__fastcall SystemSettings::DataModel::CJapaneseIME_UserWordGuide::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_UserWordGuide *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_UserWordGuide::~CJapaneseIME_UserWordGuide(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
