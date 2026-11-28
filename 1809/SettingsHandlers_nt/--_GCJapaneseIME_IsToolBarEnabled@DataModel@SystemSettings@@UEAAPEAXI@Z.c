/*
 * XREFs of ??_GCJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004DAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D2FC (--1CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::~CJapaneseIME_IsToolBarEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
