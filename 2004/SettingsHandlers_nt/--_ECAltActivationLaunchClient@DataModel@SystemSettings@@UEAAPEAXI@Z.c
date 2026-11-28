/*
 * XREFs of ??_ECAltActivationLaunchClient@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800898E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ @ 0x180089920 (--1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAltActivationLaunchClient *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::`vector deleting destructor'(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationLaunchClient::~CAltActivationLaunchClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
