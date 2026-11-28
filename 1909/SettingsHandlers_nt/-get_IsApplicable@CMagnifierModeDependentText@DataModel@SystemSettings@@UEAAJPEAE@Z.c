/*
 * XREFs of ?get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18003D970
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18003D89C (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierModeDependentText::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierModeDependentText *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 193) )
  {
    *((_BYTE *)this + 193) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(*((_QWORD *)this + 11) + 32LL));
    *((_BYTE *)this + 192) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(*(_DWORD *)(*((_QWORD *)this + 11) + 24LL));
  }
  *a2 = *((_BYTE *)this + 192);
  return 0LL;
}
