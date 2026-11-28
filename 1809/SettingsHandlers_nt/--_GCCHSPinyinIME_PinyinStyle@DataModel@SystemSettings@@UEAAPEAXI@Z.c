/*
 * XREFs of ??_GCCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAA@XZ @ 0x180132700 (--1CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::~CCHSPinyinIME_PinyinStyle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
