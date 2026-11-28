/*
 * XREFs of ??_ECCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136150
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ @ 0x180133308 (--1CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::~CCHSWubiIME_FloatingIconTime(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
