/*
 * XREFs of ??_GCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801913E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAA@XZ @ 0x180191420 (--1CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *__fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::`scalar deleting destructor'(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        char a2)
{
  SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::~CWindowsDefenderSecurityCenterProviderCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
