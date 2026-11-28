/*
 * XREFs of ??_GCCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129730
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180126B48 (--1CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting::~CCHSWubiIME_EUDPAddSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
