/*
 * XREFs of ??_EInstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x180188A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180188650 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::InstallConnectFOD *__fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        char a2)
{
  SystemSettings::ContinuumSetting::InstallConnectFOD::~InstallConnectFOD(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
