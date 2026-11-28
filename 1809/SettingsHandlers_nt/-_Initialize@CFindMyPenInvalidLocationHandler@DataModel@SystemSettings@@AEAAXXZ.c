/*
 * XREFs of ?_Initialize@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x180060B68
 * Callers:
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180060D20 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B7938 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::_Initialize(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this)
{
  if ( !*((_BYTE *)this + 240) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(*((_QWORD *)this + 11) + 24LL));
    *((_BYTE *)this + 240) = 1;
  }
}
