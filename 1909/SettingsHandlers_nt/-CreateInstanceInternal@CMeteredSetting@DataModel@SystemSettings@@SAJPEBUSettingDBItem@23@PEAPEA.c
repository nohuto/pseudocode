/*
 * XREFs of ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18018AE70
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18018ADB8 (-CreateInstance@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettin.c)
 *     ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18018AFEC (-Register@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::CreateInstanceInternal(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int Instance; // ebx

  Instance = SystemSettings::DataModel::CMeteredSetting::CreateInstance(a1, a2);
  if ( Instance >= 0 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(
      -(__int64)*a2,
      ((unsigned __int64)*a2 + 208) & -(__int64)(*a2 != 0LL));
  return (unsigned int)Instance;
}
