/*
 * XREFs of ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801C3080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D4C58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAX_N@Z @ 0x1801D4F64 (-NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSet.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetSettingsCollection(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax

  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAvailableAppsLoadStateChange(Instance, 1);
  (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *, SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
