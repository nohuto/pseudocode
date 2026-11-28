/*
 * XREFs of ??_GCKeyboardOption@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800535E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardOption@DataModel@SystemSettings@@UEAA@XZ @ 0x180053558 (--1CKeyboardOption@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardOption *__fastcall SystemSettings::DataModel::CKeyboardOption::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardOption *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardOption::~CKeyboardOption(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
