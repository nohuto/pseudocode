/*
 * XREFs of ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180044440
 * Callers:
 *     ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D7190 (-get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800E9010 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D49EC (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::_EnsureInitialized(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 244) )
  {
    v2 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 60) = *(_DWORD *)(v2 + 32);
    *((_BYTE *)this + 244) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(v2 + 64));
  }
}
