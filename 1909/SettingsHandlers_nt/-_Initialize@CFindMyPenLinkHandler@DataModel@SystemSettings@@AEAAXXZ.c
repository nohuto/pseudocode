/*
 * XREFs of ?_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x180076FF8
 * Callers:
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1800771F0 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::_Initialize(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this)
{
  if ( !*((_BYTE *)this + 248) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(*((_QWORD *)this + 11) + 24LL));
    *((_BYTE *)this + 248) = 1;
  }
}
