/*
 * XREFs of ??_GCCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAA@XZ @ 0x180130E98 (--1CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::~CCHSPinyinIME_DefaultMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
