/*
 * XREFs of ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800EA4D4
 * Callers:
 *     ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800E9690 (-GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EA870 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 241) )
  {
    v2 = *((_QWORD *)this + 11);
    *((_BYTE *)this + 240) = *(_BYTE *)(v2 + 24);
    *((_BYTE *)this + 241) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
      *(char **)(v2 + 32),
      (__int64)this + 208);
  }
}
