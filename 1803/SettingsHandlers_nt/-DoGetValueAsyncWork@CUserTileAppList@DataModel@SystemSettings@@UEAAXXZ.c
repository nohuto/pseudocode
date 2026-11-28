/*
 * XREFs of ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D7A70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EA8E4 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800EED70 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180183780 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801D916C (-SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802454A0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CUserTileAppList *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  const unsigned __int16 *v5; // rdx
  __int64 v6; // r9

  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
    *((_DWORD *)this + 56) = 0;
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 29);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this + 240) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::DataModel::CUserTileAppList *)((char *)this + 240),
        L"Windows.Protocol");
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetExtensionCategory(
        (SystemSettings::DataModel::CUserTileAppList *)((char *)this + 240),
        v5);
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems((char *)this + 240, 2LL, 1LL);
      WinSqmSetDWORD(0LL, 8850LL, *((unsigned int *)this + 56), v6);
    }
  }
  if ( v4 >= 0 )
    RoUninitialize(v3, v2);
}
