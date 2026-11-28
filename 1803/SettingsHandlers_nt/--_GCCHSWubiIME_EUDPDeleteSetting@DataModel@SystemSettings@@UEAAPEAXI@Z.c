/*
 * XREFs of ??_GCCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801297C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180126CEC (--1CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting::~CCHSWubiIME_EUDPDeleteSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
