/*
 * XREFs of ??_ECJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAA@XZ @ 0x1801341EC (--1CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CJapaneseIME_ThumbLayout::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_ThumbLayout::~CJapaneseIME_ThumbLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
