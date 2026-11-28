/*
 * XREFs of ??_GCCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801350D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAA@XZ @ 0x180130E14 (--1CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::~CCHSPinyinIME_CharacterSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
