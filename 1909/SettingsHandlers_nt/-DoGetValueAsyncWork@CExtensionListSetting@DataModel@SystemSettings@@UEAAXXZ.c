/*
 * XREFs of ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180118620
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800DEA4C (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x18011901C (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802171B0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx

  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    CoIncrementMTAUsage(this + 33);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)(this + 34)) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::StorageSenseHandlers::CAppListHelper *)(this + 34),
        *((const unsigned __int16 **)this[11] + 3));
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(this + 34, 2LL, 1LL);
    }
  }
  if ( v4 >= 0 )
    RoUninitialize(v3, v2);
}
