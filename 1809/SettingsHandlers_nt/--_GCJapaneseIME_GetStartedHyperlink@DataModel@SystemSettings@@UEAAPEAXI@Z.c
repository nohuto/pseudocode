/*
 * XREFs of ??_GCJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004DA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D21C (--1CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink *__fastcall SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink::~CJapaneseIME_GetStartedHyperlink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
