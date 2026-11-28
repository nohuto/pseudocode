/*
 * XREFs of ?_Delete@?$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@U?$default_delete@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@@std@@@std@@AEAAXXZ @ 0x18001777C
 * Callers:
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x180098E1C (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_registrySetting__ @ 0x1800A7AB0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_atexit_destructor_for__g_registryS.c)
 * Callees:
 *     <none>
 */

void std::unique_ptr<WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImplBase>::_Delete()
{
  if ( WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting )
    operator delete((void *)WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting);
}
