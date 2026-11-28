/*
 * XREFs of ?get_IsApplicable@CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002FAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::get_IsApplicable(
        SystemSettings::DataModel::CNarratorMouseKeySettingsLink *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 241) )
  {
    *((_BYTE *)this + 241) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(*((_QWORD *)this + 11) + 24LL));
  }
  *a2 = *((_BYTE *)this + 240);
  return 0LL;
}
