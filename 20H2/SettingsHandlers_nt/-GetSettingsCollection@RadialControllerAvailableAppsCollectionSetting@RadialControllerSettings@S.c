/*
 * XREFs of ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x180198AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAX_N@Z @ 0x1801A3CFC (-NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSet.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
