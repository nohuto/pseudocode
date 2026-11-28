/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800978C0
 * Callers:
 *     ??$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@12@XZ @ 0x1800958EC (--$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Micro.c)
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18009942C (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18002011C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
