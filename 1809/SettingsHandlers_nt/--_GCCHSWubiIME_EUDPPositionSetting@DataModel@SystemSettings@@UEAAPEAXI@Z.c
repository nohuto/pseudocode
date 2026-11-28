/*
 * XREFs of ??_GCCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136090
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180133128 (--1CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::~CCHSWubiIME_EUDPPositionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
