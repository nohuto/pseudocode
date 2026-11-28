/*
 * XREFs of ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B8640
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::OnSingletonInit(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  return SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
}
