/*
 * XREFs of ?CreateRegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@YAPEAVRegistrySettingsImplBase@123@$$QEAV?$ComPtr@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@WRL@Microsoft@@@Z @ 0x180095F2C
 * Callers:
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18009942C (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateRegistrySettingsImpl(_QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = operator new(0x10uLL);
  if ( !v2 )
    return 0LL;
  *v2 = &WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl::`vftable';
  v2[1] = 0LL;
  if ( v2 + 1 != a1 )
  {
    v2[1] = *a1;
    *a1 = 0LL;
  }
  return v2;
}
