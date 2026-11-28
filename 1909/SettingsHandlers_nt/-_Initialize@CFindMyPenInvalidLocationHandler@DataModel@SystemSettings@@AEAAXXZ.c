/*
 * XREFs of ?_Initialize@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x180076FBC
 * Callers:
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180077180 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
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
