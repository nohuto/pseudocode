/*
 * XREFs of ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CD634
 * Callers:
 *     ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CC790 (-GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CD9D0 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B7938 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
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
