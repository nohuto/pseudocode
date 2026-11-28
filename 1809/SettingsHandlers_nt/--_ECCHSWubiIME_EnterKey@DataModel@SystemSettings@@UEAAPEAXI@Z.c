/*
 * XREFs of ??_ECCHSWubiIME_EnterKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EnterKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180133284 (--1CCHSWubiIME_EnterKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSWubiIME_EnterKey::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EnterKey::~CCHSWubiIME_EnterKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
