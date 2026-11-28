/*
 * XREFs of ??_ECWifiAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1050
 * Callers:
 *     ??_ECWifiAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007E8F0 (--_ECWifiAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0F9C (--1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CWifiAdapterProperties *__fastcall SystemSettings::DataModel::CWifiAdapterProperties::`vector deleting destructor'(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        char a2)
{
  SystemSettings::DataModel::CWifiAdapterProperties::~CWifiAdapterProperties(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
