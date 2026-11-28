/*
 * XREFs of ??_ECCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801295E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAA@XZ @ 0x1801266F4 (--1CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_WidthKeyAssign *__fastcall SystemSettings::DataModel::CCHSPinyinIME_WidthKeyAssign::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_WidthKeyAssign *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_WidthKeyAssign::~CCHSPinyinIME_WidthKeyAssign(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
