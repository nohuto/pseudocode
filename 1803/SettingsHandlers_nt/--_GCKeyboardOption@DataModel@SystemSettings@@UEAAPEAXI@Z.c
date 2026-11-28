/*
 * XREFs of ??_GCKeyboardOption@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003AD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardOption@DataModel@SystemSettings@@UEAA@XZ @ 0x18003AD08 (--1CKeyboardOption@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CKeyboardOption::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardOption::~CKeyboardOption(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
