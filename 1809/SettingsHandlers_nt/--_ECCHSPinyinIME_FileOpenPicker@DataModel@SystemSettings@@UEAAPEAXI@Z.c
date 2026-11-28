/*
 * XREFs of ??_ECCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801358D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x180132060 (--1CCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *__fastcall SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::~CCHSPinyinIME_FileOpenPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
