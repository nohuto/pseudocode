/*
 * XREFs of ??_GCCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAA@XZ @ 0x180132564 (--1CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_NewModeKeyAssign *__fastcall SystemSettings::DataModel::CCHSPinyinIME_NewModeKeyAssign::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_NewModeKeyAssign *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_NewModeKeyAssign::~CCHSPinyinIME_NewModeKeyAssign(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
