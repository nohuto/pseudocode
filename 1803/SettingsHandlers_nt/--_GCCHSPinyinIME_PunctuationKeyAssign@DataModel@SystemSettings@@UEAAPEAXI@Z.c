/*
 * XREFs of ??_GCCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129580
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@UEAA@XZ @ 0x1801265DC (--1CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign *__fastcall SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign::~CCHSPinyinIME_PunctuationKeyAssign(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
