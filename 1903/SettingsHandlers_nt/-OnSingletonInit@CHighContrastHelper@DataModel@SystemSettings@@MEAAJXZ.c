/*
 * XREFs of ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800DF3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D49EC (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::OnSingletonInit(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    ((unsigned __int64)this + 168) & -(__int64)(this != 0LL));
  return SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)SystemSettings::DataModel::g_WorkerWindowSingletonSta);
}
