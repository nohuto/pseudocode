/*
 * XREFs of ??$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@12@XZ @ 0x18007C3C4
 * Callers:
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18007FCAC (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007E330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess,>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *v2 = 0LL;
    v2[1] = 0LL;
    *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess>::`vftable';
    *((_DWORD *)v2 + 3) = 1;
    if ( v4 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = &WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess>::Release();
    *a1 = v3;
  }
  return a1;
}
