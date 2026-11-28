/*
 * XREFs of ??_GCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180132E54 (--1CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::~CCHSWubiIME_EUDPCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
