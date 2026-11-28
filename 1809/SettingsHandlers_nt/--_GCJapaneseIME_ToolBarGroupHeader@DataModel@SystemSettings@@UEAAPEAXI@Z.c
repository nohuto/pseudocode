/*
 * XREFs of ??_GCJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004DB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D358 (--1CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader *__fastcall SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader::~CJapaneseIME_ToolBarGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
