/*
 * XREFs of ??_GCCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@UEAA@XZ @ 0x180124AB8 (--1CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *__fastcall SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::~CCHSPinyinIME_AppearanceLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
